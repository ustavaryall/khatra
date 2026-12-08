#include <stdio.h>

int main() {
    char name[5][20];
    int roll[5], math[5], sci[5], eng[5], cprog[5], num[5], total, i;
    float per[5];

    for (i = 0; i < 5; i++) {
        printf("Enter Name, RollNo & 5 marks for student %d: ", i + 1);
        scanf("%s %d %d %d %d %d %d", name[i], &roll[i], &math[i], &sci[i], &eng[i], &cprog[i], &num[i]);
        total = math[i] + sci[i] + eng[i] + cprog[i] + num[i];
        per[i] = (total * 100.0) / 500;
        printf("\n");
    }

    printf("\t\t\tApollo International College\n");
    printf("\t\t\t\tMid Baneshwor\n\n");

    printf("S.No\tName\tRollNo\tMath\tScience\tEnglish\tC-Prog\tNumerical\tPercentage\tResult\n");
    for (i = 0; i < 5; i++) {
        printf("%d\t%s\t%d\t%d\t%d\t%d\t%d\t%d\t\t%.2f%%\t\t",
               i + 1, name[i], roll[i], math[i], sci[i], eng[i], cprog[i], num[i], per[i]);
        if (math[i] >= 40 && sci[i] >= 40 && eng[i] >= 40 && cprog[i] >= 40 && num[i] >= 40)
            printf("Pass\n");
        else
            printf("Fail\n");
    }

    return 0;
}