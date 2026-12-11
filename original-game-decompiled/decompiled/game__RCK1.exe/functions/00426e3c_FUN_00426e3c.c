
/* ==== FUN_00426e3c @ 00426e3c ==== 
 * signature: uint __stdcall FUN_00426e3c(int param_1, int param_2, char param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 00426e3c-00426e96
 */

uint FUN_00426e3c(int param_1,int param_2,char param_3,undefined4 *param_4,undefined4 *param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  FUN_004e0a37(*(int *)(param_1 + 0xe));
  FUN_00426567(param_1);
  iVar2 = FUN_0042645d(param_1,param_2);
  if (param_3 != '\0') {
    puVar1 = (uint *)(iVar2 + 8);
    FUN_004e09ba(*(int *)(param_1 + 0xe),puVar1);
    *puVar1 = *puVar1 + 1 & 0xfffffffe;
  }
  *param_5 = *(undefined4 *)(iVar2 + 8);
  *param_4 = *(undefined4 *)(param_1 + 0xe);
  uVar3 = FUN_0042658d(param_1);
  return uVar3 & 0xffff0000;
}


