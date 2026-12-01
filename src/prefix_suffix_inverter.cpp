#include<stdio.h>
#include<string.h>

int main (){
	
	char nama1[1001], nama2[1001];
	scanf("%s", &nama1); getchar();
	scanf("%s", &nama2); getchar();
	
	//cari prefix
	char prefix[1001];
	int prefixlen = strlen(nama1);
	int i = 0;
	int flagprefix = 0;
	while (i<prefixlen && nama1[i]==nama2[i]){
		flagprefix = 1;
		i++;
	}
	prefixlen = i;
	for (int j=0; j<prefixlen; j++){
		prefix[j]=nama1[j];
	}
	
	prefix[prefixlen]='\0';
	
	//convert
	for (int j=0; j<prefixlen; j++){
		if (prefix[j]<'a'){
			prefix[j]+=32;
		} else {
			prefix[j]-=32;
		}
	}
	
	//cari suffix
	char suffix[1001];
	int suffixlen = strlen(nama1);
	int len1 = strlen(nama1);
	int len2 = strlen(nama2);
	int flagsuffix = 0;
	i=0;
	while(i<suffixlen && i<len1 && i<len2 && nama1[len1-1-i]==nama2[len2-1-i]){
		flagsuffix = 1;
		i++;
	}
	suffixlen = i;
	for (int j=0; j<suffixlen; j++){
		suffix[j]=nama1[strlen(nama1)-suffixlen+j];
	}
	
	suffix[suffixlen]='\0';
	
	//convert
	for (int j=0; j<suffixlen; j++){
		if (suffix[j]<'a'){
			suffix[j]+=32;
		} else {
			suffix[j]-=32;
		}
	}
	
	if (flagprefix != 0 &&  flagsuffix != 0){
		printf("%s%s\n", prefix, suffix);
	} else {
		printf("No Output\n");
	}
	
	
	return 0;
}
