
/* ==== FUN_004b67de @ 004b67de ==== 
 * signature: int __stdcall FUN_004b67de(int * param_1, undefined4 * param_2, uint * param_3)
 * body: 004b67de-004b6861
 */

int FUN_004b67de(int *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 local_4 [4];
  
  *param_2 = 0;
  *param_3 = 0;
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1,local_4,param_3,s_Formats_0052977c);
  if (iVar1 == 0) {
    puVar2 = (uint *)FUN_0050471d(*param_3,1);
    if (puVar2 == (uint *)0x0) {
      iVar1 = -0x7ffbfffe;
    }
    else {
      pcVar5 = s_Formats_0052977c;
      uVar4 = *param_3;
      uVar3 = FUN_005050ac(puVar2);
      iVar1 = (**(code **)(*param_1 + 0x14))(param_1,8,uVar3,uVar4,pcVar5);
      FUN_005050d2(puVar2);
      if (iVar1 == 0) {
        iVar1 = 0;
        *param_2 = puVar2;
      }
      else {
        FUN_0050472d(puVar2);
      }
    }
  }
  return iVar1;
}


