
/* ==== FUN_004600e1 @ 004600e1 ==== 
 * signature: undefined __stdcall FUN_004600e1(int param_1)
 * body: 004600e1-00460199
 */

void FUN_004600e1(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  short sStack_a;
  undefined4 local_8;
  
  local_8._2_2_ = (short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10);
  local_8._0_2_ = (short)*(undefined4 *)(param_1 + 2);
  local_8 = CONCAT22(local_8._2_2_ + -1,(short)local_8);
  uVar3 = FUN_004b48e0(local_8);
  sStack_a = (short)((uint)uVar3 >> 0x10);
  do {
    if (sStack_a == 0) {
      return;
    }
    local_8._0_2_ = (short)uVar3;
    if (*(short *)(param_1 + 6) <= (short)local_8) {
      if ((short)local_8 != *(short *)(param_1 + 6)) {
        return;
      }
      local_8._2_2_ = (short)((uint)uVar3 >> 0x10);
      if (*(short *)(param_1 + 8) < local_8._2_2_) {
        return;
      }
    }
    if ((((*(char *)(param_1 + 0x12) == '\0') ||
         (*(char *)((short)local_8 * 0x18 + 0x10 + *(int *)*DAT_0052e5d8) == '\0')) ||
        (*(char *)(param_1 + 0x13) != '\0')) &&
       (iVar4 = FUN_00417827(uVar3), *(char *)(iVar4 + 0xe) != '\0')) {
      puVar1 = (ushort *)(iVar4 + 0xc);
      uVar2 = *puVar1;
      *puVar1 = uVar2 & 0xef77;
      if ((uVar2 & 4) != 0) {
        FUN_004213ea(uVar3);
        *puVar1 = *puVar1 & 0xfefb;
        FUN_00420028(uVar3,1);
      }
    }
    uVar3 = FUN_004b48e0(uVar3);
    sStack_a = (short)((uint)uVar3 >> 0x10);
  } while( true );
}


