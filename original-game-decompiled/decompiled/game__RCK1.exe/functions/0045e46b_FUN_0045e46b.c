
/* ==== FUN_0045e46b @ 0045e46b ==== 
 * signature: uint * __stdcall FUN_0045e46b(undefined4 * param_1, uint param_2, int param_3)
 * body: 0045e46b-0045e4d1
 */

uint * FUN_0045e46b(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint *puVar4;
  
  puVar4 = (uint *)0x0;
  iVar1 = FUN_0045dd0f(param_1,param_2,param_3);
  if (iVar1 != -1) {
    puVar4 = FUN_00426914((int)param_1,iVar1);
    if (puVar4 != (uint *)0x0) {
      uVar2 = FUN_0050506e(puVar4);
      if (uVar2 != 0) {
        pbVar3 = (byte *)FUN_005050ac(puVar4);
        FUN_0040aee6(1,param_2,iVar1,uVar2,pbVar3);
        FUN_005050d2(puVar4);
      }
    }
  }
  return puVar4;
}


