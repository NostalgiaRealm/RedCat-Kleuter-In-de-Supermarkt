
/* ==== FUN_00406979 @ 00406979 ==== 
 * signature: undefined __stdcall FUN_00406979(int param_1, int param_2)
 * body: 00406979-004069d7
 */

void FUN_00406979(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  sVar3 = 1;
  while( true ) {
    iVar2 = FUN_0045e716(DAT_00532d7a,sVar3);
    if (iVar2 == 0) break;
    piVar1 = *(int **)(iVar2 + 0x76);
    if ((piVar1 != (int *)0x0) && (*(int *)(*piVar1 + 0x18) != -1)) {
      FUN_00406515(piVar1,&local_14);
      local_10 = local_10 + param_1;
      local_8 = local_8 + param_1;
      local_14 = local_14 + param_2;
      local_c = local_c + param_2;
      FUN_0040659b(piVar1,(short *)&local_14);
    }
    sVar3 = sVar3 + 1;
  }
  return;
}


