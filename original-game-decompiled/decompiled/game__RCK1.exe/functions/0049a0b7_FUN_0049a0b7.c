
/* ==== FUN_0049a0b7 @ 0049a0b7 ==== 
 * signature: undefined __stdcall FUN_0049a0b7(undefined4 * param_1, int * param_2, undefined4 * param_3)
 * body: 0049a0b7-0049a213
 */

void FUN_0049a0b7(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  bool bVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_EBP;
  undefined4 local_46;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined2 local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  bVar2 = false;
  *param_1 = 0;
  *param_2 = -1;
  *param_3 = 0;
  FUN_004f814c(&local_8);
  puVar5 = FUN_0049a049(&local_18,DAT_0052f752);
  local_18 = ~*(uint *)(DAT_0052f752 + 0x546a) & *puVar5;
  local_14 = puVar5[1] & ~*(uint *)(DAT_0052f752 + 0x546e);
  local_10 = puVar5[2] & ~*(uint *)(DAT_0052f752 + 0x5472);
  local_c = puVar5[3] & ~*(uint *)(DAT_0052f752 + 0x5476);
  uVar3 = FUN_004f9529(DAT_0052f752,CONCAT22(sStack_6,local_8));
  local_c = local_46;
  if (local_46._2_2_ != 0) {
    iVar6 = FUN_00417827(local_46);
    if (*(char *)(iVar6 + 0xe) == '\x03') {
      if (((*(short *)(DAT_0052f752 + 0x5f0e) != (short)local_c) ||
          (*(short *)(DAT_0052f752 + 0x5f10) != local_c._2_2_)) ||
         (*(char *)(DAT_0052f752 + 0x5f12) == '\0')) {
        bVar2 = true;
      }
      if (bVar2) {
        FUN_004fb3f3(local_c,(int)*(char *)((short)uVar3 * 0x18 + 0xfa8 + DAT_0052f752),
                     (undefined4 *)((short)uVar3 * 8 + DAT_0052f752 + 0x1b48));
      }
      piVar1 = *(int **)(iVar6 + 0x10);
      uVar4 = FUN_004df705(CONCAT22(sStack_6,local_8),(short *)(*piVar1 + 8));
      if ((char)uVar4 != '\0') {
        *param_1 = piVar1;
        uVar7 = FUN_0046c54b(piVar1,sStack_6,local_8);
        *param_2 = (int)(short)uVar7;
        *param_3 = *(undefined4 *)(iVar6 + 0x14);
      }
    }
  }
  return;
}


