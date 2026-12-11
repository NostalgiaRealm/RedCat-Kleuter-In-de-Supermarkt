
/* ==== FUN_0040447b @ 0040447b ==== 
 * signature: undefined4 __stdcall FUN_0040447b(uint param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 0040447b-004044d5
 */

undefined4 FUN_0040447b(uint param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  uint *puVar1;
  uint uVar2;
  byte local_10c [264];
  
  *param_4 = 0;
  FUN_00415338(param_1,local_10c,0x104);
  puVar1 = FUN_0045ea01(local_10c,param_3,0);
  *param_4 = puVar1;
  if (puVar1 == (uint *)0x0) {
    uVar2 = FUN_00415554(param_2,param_1,param_3);
    puVar1 = (uint *)(uVar2 & 0xffffff00);
    if ((short)uVar2 != 0) {
      return puVar1;
    }
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}


