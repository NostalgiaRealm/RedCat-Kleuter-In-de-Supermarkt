
/* ==== FUN_0041cd80 @ 0041cd80 ==== 
 * signature: undefined __stdcall FUN_0041cd80(int * param_1, int param_2, undefined4 param_3)
 * body: 0041cd80-0041cdca
 */

void FUN_0041cd80(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\0';
  if (*(uint **)(param_2 + 0x3c) != (uint *)0x0) {
    puVar2 = FUN_005047f5(*(uint **)(param_2 + 0x3c),0);
    *(undefined4 **)(*param_1 + 0x3c) = puVar2;
    cVar1 = '\x01' - (*(int *)(*param_1 + 0x3c) == 0);
  }
  if ((cVar1 == '\0') && (param_3._2_2_ != 0)) {
    FUN_0041ccdb(param_1,(short)param_3,*(int *)(param_2 + 4));
  }
  return;
}


