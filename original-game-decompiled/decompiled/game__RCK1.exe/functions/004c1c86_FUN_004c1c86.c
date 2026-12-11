
/* ==== FUN_004c1c86 @ 004c1c86 ==== 
 * signature: undefined4 __stdcall FUN_004c1c86(int * param_1)
 * body: 004c1c86-004c1d17
 */

uint FUN_004c1c86(int *param_1)

{
  short sVar1;
  uint in_EAX;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (DAT_0052b3e4 != (int *)0x0) {
    sVar1 = FUN_004c17d8(param_1,0);
    if (sVar1 != 0) {
      uVar2 = FUN_004c1d5b(param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    puVar3 = FUN_0045e73f(DAT_0052b3e4,param_1,(undefined4 *)0x0,(int *)0x0,1);
    in_EAX = 0;
    if (puVar3 != (uint *)0x0) {
      uVar4 = FUN_005050ac(puVar3);
      iVar5 = FUN_004c16cf(uVar4,0);
      if (iVar5 == 4) {
        puVar6 = (undefined4 *)FUN_004c16cf(uVar4,3);
        FUN_00502caa((byte *)s_extcast__x_0052b3ec);
        if (puVar6 != (undefined4 *)0x0) {
          FUN_0045e200(puVar6);
        }
      }
      FUN_005050d2(puVar3);
      uVar2 = FUN_004c1d18(puVar3);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


