
/* ==== FUN_0046019a @ 0046019a ==== 
 * signature: undefined __stdcall FUN_0046019a(char param_1, undefined4 param_2, int param_3)
 * body: 0046019a-004602ed
 */

void FUN_0046019a(char param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EBP;
  short sStack_12;
  short sStack_e;
  undefined4 local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  DAT_00534880 = param_2;
  local_c._2_2_ = (short)((uint)*(undefined4 *)(param_3 + 2) >> 0x10);
  local_c._0_2_ = (short)*(undefined4 *)(param_3 + 2);
  local_c = CONCAT22(local_c._2_2_ + -1,(short)local_c);
  uVar3 = FUN_004b48e0(local_c);
  sStack_e = (short)((uint)uVar3 >> 0x10);
  do {
    if (sStack_e == 0) {
      return;
    }
    local_c._0_2_ = (short)uVar3;
    if (*(short *)(param_3 + 6) <= (short)local_c) {
      if ((short)local_c != *(short *)(param_3 + 6)) {
        return;
      }
      local_c._2_2_ = (short)((uint)uVar3 >> 0x10);
      if (*(short *)(param_3 + 8) < local_c._2_2_) {
        return;
      }
    }
    if ((((*(char *)(param_3 + 0x12) == '\0') ||
         (*(char *)((short)local_c * 0x18 + 0x10 + *(int *)*DAT_0052e5d8) == '\0')) ||
        (*(char *)(param_3 + 0x13) != '\0')) &&
       (piVar4 = (int *)FUN_00417827(uVar3), *(char *)((int)piVar4 + 0xe) != '\0')) {
      iVar1 = piVar4[1];
      if ((param_1 == '\0') || ((*(byte *)(piVar4 + 3) & 4) != 0)) {
        if (((*(byte *)(piVar4 + 3) & 4) == 0) && (cVar2 = FUN_0041532a(piVar4), cVar2 == '\0')) {
          piVar4[1] = iVar1;
          uVar5 = FUN_004200d2(uVar3,&local_6);
          iVar6 = FUN_00417f0d(uVar3,0x30,0,0);
          piVar4[1] = iVar1;
          if (((byte)uVar5 & iVar6 == 0) == 0) {
            if (DAT_0052f748 != -0x2b) {
              return;
            }
            DAT_0052f748 = 0;
            goto LAB_004602cc;
          }
        }
        else {
          local_6 = -1;
        }
        FUN_00417faa(uVar3,9);
        if (DAT_0052f748 != 0) {
          return;
        }
        FUN_00417faa(uVar3,0x31);
        if (local_6 != -1) {
          FUN_00420028(uVar3,local_6);
        }
      }
    }
LAB_004602cc:
    uVar3 = FUN_004b48e0(uVar3);
    sStack_12 = (short)((uint)uVar3 >> 0x10);
    sStack_e = sStack_12;
  } while( true );
}


