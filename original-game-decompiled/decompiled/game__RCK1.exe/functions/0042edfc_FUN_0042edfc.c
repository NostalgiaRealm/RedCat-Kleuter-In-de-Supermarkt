
/* ==== FUN_0042edfc @ 0042edfc ==== 
 * signature: undefined __stdcall FUN_0042edfc(int param_1, undefined4 param_2, undefined4 param_3, byte * param_4)
 * body: 0042edfc-0042ee7b
 */

void FUN_0042edfc(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 0x2904);
    uVar5 = *piVar1 + 1;
    uVar4 = (int)uVar5 >> 0x1f;
    if (((uVar5 ^ uVar4) - uVar4 & 0xff ^ uVar4) - uVar4 != *(int *)(param_1 + 0x2900)) {
      *(undefined4 *)(param_1 + *piVar1 * 4) = param_3;
      *(undefined4 *)(param_1 + 0x400 + *piVar1 * 4) = param_2;
      bVar2 = *param_4;
      bVar3 = bVar2;
      if (0x1f < bVar2) {
        bVar3 = 0x20;
      }
      *param_4 = bVar3;
      FUN_004b9cee(param_4,(void *)(*piVar1 * 0x21 + param_1 + 0x800));
      *param_4 = bVar2;
      uVar5 = (int)(*piVar1 + 1U) >> 0x1f;
      *piVar1 = ((*piVar1 + 1U ^ uVar5) - uVar5 & 0xff ^ uVar5) - uVar5;
    }
  }
  return;
}


