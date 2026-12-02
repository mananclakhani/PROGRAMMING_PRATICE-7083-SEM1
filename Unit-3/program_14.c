int main(void) 
       { 
    int rollno; 
    int m1, m2, m3, m4, m5; 
    int total; 
    float percentage; 
    printf("Enter Roll Number: "); 
    scanf("%d", &rollno); 
    printf("Enter Marks of 5 Subjects: "); 
    scanf("%d%d%d%d%d", &m1, &m2, &m3, &m4, &m5); 

 
 
 
    total = m1 + m2 + m3 + m4 + m5; 
    percentage = total / 5.0; 
    printf("\nRoll Number = %d", rollno); 
    printf("\nTotal = %d", total); 
    printf("\nPercentage = %.2f", percentage); 
    if(m1 >= 35 && m2 >= 35 && m3 >= 35 && m4 >= 35 && m5 >= 35) 
    { 
        printf("\nResult = PASS"); 
        if(percentage >= 80) 
            printf("\nGrade = A"); 
        else if(percentage >= 60) 
            printf("\nGrade = B"); 
        else if(percentage >= 45) 
            printf("\nGrade = C"); 
        else 
            printf("\nGrad e = D"); 
    } 
    else 
    { 
        printf("\nResult = FAIL"); 
        printf("\nGrade = F"); 
    } 
 
    return 0;
}
