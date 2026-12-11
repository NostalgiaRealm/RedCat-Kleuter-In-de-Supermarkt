
/* ==== FUN_0049a214 @ 0049a214 ==== 
 * signature: undefined __stdcall FUN_0049a214(undefined4 * param_1, int * param_2)
 * body: 0049a214-0049a2ee
 */

void FUN_0049a214(undefined4 *param_1,int *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 local_46;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  if (DAT_0052f738 == '\0') {
    FUN_004f814c((undefined2 *)&local_8);
    puVar3 = FUN_0049a049(&local_18,DAT_0052f752);
    local_18 = ~*(uint *)(DAT_0052f752 + 0x546a) & *puVar3;
    local_14 = puVar3[1] & ~*(uint *)(DAT_0052f752 + 0x546e);
    local_10 = puVar3[2] & ~*(uint *)(DAT_0052f752 + 0x5472);
    local_c = puVar3[3] & ~*(uint *)(DAT_0052f752 + 0x5476);
    uVar1 = FUN_004f9529(DAT_0052f752,local_8);
    if (param_2 != (int *)0x0) {
      if ((short)uVar1 < 1) {
        *param_2 = 0;
      }
      else {
        *param_2 = (short)uVar1 + -5;
      }
    }
    *param_1 = local_46;
  }
  else {
    uVar2 = FUN_004169b7(0);
    *param_1 = uVar2;
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
  }
  return;
}


