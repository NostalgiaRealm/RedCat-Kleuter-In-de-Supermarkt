
/* ==== FUN_00404144 @ 00404144 ==== 
 * signature: undefined4 __stdcall FUN_00404144(int param_1, uint * param_2, int param_3, int * param_4)
 * body: 00404144-00404199
 */

undefined4 FUN_00404144(int param_1,uint *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    puVar1 = (undefined4 *)(param_3 + 0x10);
    *(int *)(param_3 + 0x14) = param_1;
    *puVar1 = 0;
    if (param_4 != (int *)0x0) {
      puVar2 = FUN_00403ef3(param_4,param_2);
      *puVar1 = puVar2;
      if (puVar2 != (uint *)0x0) {
        FUN_005050d2(puVar2);
      }
    }
    uVar3 = FUN_0040408d(param_3);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    *(undefined4 *)(DAT_0052e5d8 + 0x72) = *puVar1;
  }
  return uVar3;
}


