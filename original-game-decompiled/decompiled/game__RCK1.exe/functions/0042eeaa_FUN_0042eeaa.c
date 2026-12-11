
/* ==== FUN_0042eeaa @ 0042eeaa ==== 
 * signature: undefined __stdcall FUN_0042eeaa(undefined4 param_1, undefined4 param_2, byte * param_3)
 * body: 0042eeaa-0042ef4b
 */

void FUN_0042eeaa(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(int *)(DAT_0052e5d8 + 0x330e) + 1;
  uVar4 = (int)uVar3 >> 0x1f;
  if (((uVar3 ^ uVar4) - uVar4 & 0xff ^ uVar4) - uVar4 != *(int *)(DAT_0052e5d8 + 0x330a)) {
    *(undefined4 *)(DAT_0052e5d8 + 0xa0a + *(int *)(DAT_0052e5d8 + 0x330e) * 4) = param_2;
    *(undefined4 *)(DAT_0052e5d8 + 0xe0a + *(int *)(DAT_0052e5d8 + 0x330e) * 4) = param_1;
    bVar1 = *param_3;
    bVar2 = bVar1;
    if (0x1f < bVar1) {
      bVar2 = 0x20;
    }
    *param_3 = bVar2;
    FUN_004b9cee(param_3,(void *)(*(int *)(DAT_0052e5d8 + 0x330e) * 0x21 + DAT_0052e5d8 + 0x120a));
    *param_3 = bVar1;
    uVar3 = *(int *)(DAT_0052e5d8 + 0x330e) + 1;
    uVar4 = (int)uVar3 >> 0x1f;
    *(int *)(DAT_0052e5d8 + 0x330e) = ((uVar3 ^ uVar4) - uVar4 & 0xff ^ uVar4) - uVar4;
  }
  return;
}


