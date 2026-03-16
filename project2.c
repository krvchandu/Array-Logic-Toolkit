#include<stdio.h>
int main()
{
    int choice;
    char ch;
    do{
        printf("=========Menu=======\n");
        printf("1--->array largest number\n2--->array smallest number\n3--->Reverse an array\n4--->Even and Odd numbers in array\n5--->Prime numbers \n6--->Avarage of given array\n7--->Negative and 0 in array\n8--->Exit\n");
        printf("Enter what u want :- ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            printf("--------------->Now you are Find the largest num<-------------\n");
                int count=0;
                char ch='y';
                while((ch=='y' || ch=='Y')&&count<3)
                {
                    int num;
                    printf("Enter how much You want array size:- ");
                    scanf("%d",&num);
                    int arr[num];
                    printf("Enter array Elements:- ");
                    for(int i=0;i<num;i++)
                    {
                        scanf("%d",&arr[i]);
                    }
                    int length=sizeof(arr)/sizeof(arr[0]);
                    int largest=arr[0];
                    for(int j=0;j<length;j++)
                    {
                        if(largest<arr[j]){
                            largest=arr[j];
                        }
                    }
                    printf("+---------------------------+------------------------+\n");
                    printf("\nLargest number in you entered array is--->%d\n",largest);
                    printf("\n+---------------------------+------------------------+\n");
                    printf("----->Do you want one more------>\n");
                    printf("------------->press-------(y)\n");
                    printf("----->Do you want Exit------>\n");
                    printf("------------->press-------(n)\n");
                    scanf(" %c",&ch);
                    
                }
                
                    break;
                case 2: 
                printf("--------------->Now you are Find the smallest num<-------------\n");
                int count1=0;
                char ch1='y';
                
                while ((ch1=='y' || ch1=='Y')&&count1<3)
                {
                    
                    int num;
                    printf("Enter how much you want array size:- ");
                    scanf("%d",&num);
                    int arr[num];
                    printf("Enter array Elements:- ");
                    for(int i=0;i<num;i++){
                        scanf("%d",&arr[i]);
                    }
                    int length=sizeof(arr)/sizeof(arr[0]);
                    int smallest=arr[0];
                    for(int j=1;j<length;j++){
                        if(smallest>arr[j]){
                            smallest=arr[j];
                        }
                    }
                    printf("+---------------------------+------------------------+\n");
                    printf("\nSmallest number in you entered array is---------------->%d\n",smallest);
                    printf("+---------------------------+------------------------+\n");
                    printf("\n");
                    printf("--------------------------------------------------------------------------------------------\n");
                    printf("----->Do you want one more------>\n");
                    printf("------------->press-------(y)\n");
                    printf("----->Do you want Exit------>\n");
                    printf("------------->press-------(n)\n");
                    scanf(" %c",&ch1);
                    
                }
                
                break;

            
                case 3:
                printf("--------------->Now you want to Reverse the array<-------------\n");
                char ch3='y';
                int count2=0;
                while(ch3=='y'||ch3=='Y')
                {
                        int num;
                        printf("Enter how much you want array size:- ");
                        scanf("%d",&num);
                        int arr[num];
                        printf("Enter array Elements:- ");
                        for(int i=0;i<num;i++){
                        scanf("%d",&arr[i]);
                        }
                        int length=sizeof(arr)/sizeof(arr[0]);
                        printf("+---------------------------+------------------------+\n");
                        printf("Reverse array is:-  ");
                        for(int j=length-1;j>=0;j--){
                            printf("%d ",arr[j]);
                        }
                        printf("+---------------------------+------------------------+\n");
                        printf("\n");
                        printf("--------------------------------------------------------------------------------------------\n");
                        printf("\n----->Do you want one more------>\n");
                        printf("------------->press-------(y)\n");
                        printf("----->Do you want Exit------>\n");
                        printf("------------->press-------(n)\n");
                        scanf(" %c",&ch3);

                    }
                    
                    break;


                    //----------Find Even and Odd numbers------------------//


                    case 4:
                    printf("--------------->Now you want to Know even or odd<-------------\n");
                char ch5='y';
                int count5=0;
                while(ch5=='y'||ch5=='Y')
                {
                        int num;
                        printf("Enter how much you want array size:- ");
                        scanf("%d",&num);
                        int arr[num];
                        printf("Enter array Elements:- ");
                        for(int i=0;i<num;i++){
                        scanf("%d",&arr[i]);
                        }
                        int length=sizeof(arr)/sizeof(arr[0]);
                        int even=0,odd=0;
                        printf("\n");
                        printf("+---------------------------+------------------------+\n");
                        for(int j=0;j<length;j++){
                            if(arr[j]%2==0){
                                printf("This is Even num------------------------------------------>%d\n",arr[j]);
                                even++;
                            }
                            else{
                                printf("This is Odd num-------------------------------------------->%d\n",arr[j]);
                                odd++;
                            }
                        }
                        printf("+---------------------------+------------------------+\n");

                        printf("===============EVENS AND ODDS============COUNTs\n");
                        
                        printf("Even numbers give array -->%d \n",even);
                        printf("Odd numbers give array -->%d \n",odd);
                        printf("\n");
                        printf("--------------------------------------------------------------------------------------------\n");
                        printf("\n----->Do you want one more------>\n");
                        printf("------------->press-------(y)\n");
                        printf("----->Do you want Exit------>\n");
                        printf("------------->press-------(n)\n");
                        scanf(" %c",&ch5);
                    }    
                    break;
                    
                 case 5:
            printf("--------------->Now you are Find the prime or not<-------------\n");
                int count4=0;
                char ch4='y';
                while((ch4=='y' || ch4=='Y')&&count4<3)
                {
                    int num;
                    
                    printf("Enter how much You want array size:- ");
                    scanf("%d",&num);
                    int arr[num];
                    printf("Enter array Elements:- ");
                    for(int i=0;i<num;i++)
                    {
                        scanf("%d",&arr[i]);
                    }
                    int length=sizeof(arr)/sizeof(arr[0]);
                    int k,j;
                    for(int k=0;k<length;k++){
                        int flag=1;
                         if(arr[k]<=1){
                            flag=0;
                        
                         }
                        else
                        {
                        for(int j=2; j*j<=arr[k];j++)
                        {
                        if(arr[k]%j==0){
                            flag=0;
                            break;
                        
                            }
                        }
                    }
                        if(flag==1){
                            
                        printf("\n----------------------- It is a Prime number:- %d \n",arr[k]);
                        }
                        else{
                            printf("\nThis is not aprime number:- %d\n ",arr[k]);
                        }
                    }
                    
                    printf("--------------------------------------------------------------------------------------------\n");
                    printf("----->Do you want one more------>\n");
                    printf("------------->press-------(y)\n");
                    printf("----->Do you want Exit------>\n");
                    printf("------------->press-------(n)\n");
                    scanf(" %c",&ch4);
                    if(ch4!='y'&& ch4!='Y'&&ch4!='n'&&ch4!='N'){
                        count4++;
                        printf("Invalid Try Again!\n");
                        printf("You have left-->(  %d  ) Times\n",3-count4);
                        ch4='y';
                    }
                }
                case 6:
                printf("\n--------------->Now you are Find the avarage of a array<-------------\n");
                char ch6='y';
                while(ch6=='y'||ch6=='Y'){
                    int num;
                    printf("Enter How much you want array size:- ");
                    scanf("%d",&num);
                    int arr[num];
                   
                    printf("Please enter array elements:- ");
                    for(int i=0;i<num;i++){
                        scanf("%d",&arr[i]);
                    }
                    int length=sizeof(arr)/sizeof(arr[0]);
                    int sum=0;
                    float avarage;
                    for(int j=0;j<length;j++){
                        sum+=arr[j];
                    }
                    avarage=sum/length;
                    printf("+---------------------------+------------------------+\n");
                    printf("Avarage of you entered array:- %f",avarage);
                    printf("-------------------------------------------------------\n");
                    printf("----->Do you want one more------>\n");
                    printf("------------->press-------(y)\n");
                    printf("----->Do you want Exit------>\n");
                    printf("------------->press-------(n)\n");
                    scanf(" %c",&ch6);
                }
                break;
                case 7:
                printf("\n--------------->Now you are Skip the negatives and 0 comes to break<-------------\n");
                    char ch7='y';
                    while(ch7=='y'|| ch7=='Y'){
                    int num;
                    printf("Enter How much you want array size:- ");
                    scanf("%d",&num);
                    int arr[num];
                    printf("Please enter array elements:- ");
                    for(int i=0;i<num;i++){
                        scanf("%d",&arr[i]);
                    }
                    //int length=sizeof(arr)/sizeof(arr[0]);
                    printf("+---------------------------+------------------------+\n");
                    printf("After remove negative and 0:- ");
                    for(int j=0;j<num;j++){
                        if(arr[j]<=0){
                            continue;
                        }
                        // else if(arr[j]==0){
                        //     break;
                        // }
                        printf("%d ",arr[j]);
                    }
                    printf("-----------------------------------------------------\n");
                    printf("----->Do you want one more------>\n");
                    printf("------------->press-------(y)\n");
                    printf("----->Do you want Exit------>\n");
                    printf("------------->press-------(n)\n");
                    scanf(" %c",&ch7);
                }
                break;

                default :
                printf("Exit \nThank you !\n");   
                break;
                
            }
            printf("----------------------------------------------------------------------------------------------------\n");
        printf("Do you want one more time to go menu \n");
        printf("------->press----( y )\n");
        printf("Do you want to exit -----press--( n ) \n");
        scanf(" %c",&ch);
                  
    }while(ch=='y'||ch=='Y');
    printf("Thank you !\n");
    return 0;
}