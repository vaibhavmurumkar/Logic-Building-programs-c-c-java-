

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////
//
// Function name   : Addition 
// Input           : Integer,Integer
// output          : Integer
// Description     : performs addition
// Data            : 04/10/2026
// Author          : Vaibhav Vilas Murumkar
//


 int Addition(
                 int iNO1,
                 int iNO2
             )
 {
    int iAns=0;
    iAns= iNO1 + iNO2; //       busniess logic
    return iAns;
 }
///////////////////////////////////////////////////////////////////////////////////////
//
//
//   Entery point of the Application
//
//
///////////////////////////////////////////////////////////////////////////////////////
 int main()
 {
    int ivalue1=0, ivalue2=0, iResult=0;

    printf("Enter first No:\n");
    scanf("%d",&ivalue1);

    printf("Enter Second No:\n");
    scanf("%d",&ivalue2);

    iResult = Addition(ivalue1,ivalue2);  

      printf("Addition is :%d\n",iResult);
      
    return EXIT_SUCCESS;
 }

 ///////////////////////////////////////////////////////////////////////////////////////
 //
 //  Step5: Test the program
 //
 //         Tested test case
 //--------------------------------------------------------------------------------------
 //       Input1      Input2      Output
 //--------------------------------------------------------------------------------------
 //         10         11           21
 //         11         0            11
 //         0          11           11
 //         20         -9           11
 //         -9         20           11
 //        -20       -11           -31
 //--------------------------------------------------------------------------------------
 ///////////////////////////////////////////////////////////////////////////////////////