
/* ==== FUN_0043bf67 @ 0043bf67 ==== 
 * signature: undefined __stdcall FUN_0043bf67(short param_1, char param_2, char param_3)
 * body: 0043bf67-0043c094
 */

void FUN_0043bf67(short param_1,char param_2,char param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined *local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)FUN_0043c095(1);
  local_8 = (int *)FUN_0043c095(0);
  piVar6 = DAT_0052f752;
  iVar3 = DAT_0052f6da;
  if (*(char *)(DAT_0052e5d8 + 0x4a) != '\0') {
    FUN_004dda4b(&local_10);
    FUN_004e006e(DAT_00532b4e);
    if (local_8 != (int *)0x0) {
      puVar1 = (ushort *)(piVar6 + 0x17c8);
      if ((*puVar1 & 2) == 0) {
        piVar4 = piVar6 + 0x3ea;
        piVar5 = local_8;
        for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        if ((*puVar1 & 1) != 0) {
          *puVar1 = *puVar1 | 2;
        }
      }
      else {
        piVar4 = piVar6 + 0x7ce;
        piVar5 = local_8;
        for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
      }
    }
    FUN_0043bedc(piVar6,param_1);
    if (param_3 != '\0') {
      piVar4 = piVar6 + 0x7ce;
      piVar5 = local_c;
      for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    if (local_8 != (int *)0x0) {
      piVar4 = local_8;
      piVar5 = piVar6 + 0x7ce;
      for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    FUN_004f686f();
    *(undefined1 *)((int)DAT_0052f752 + 0x5f2e) = DAT_0052e5dc;
    if (param_2 != '\0') {
      FUN_00435289(0,'\x01');
    }
    if ((param_3 != '\0') && (DAT_0052f6da == iVar3)) {
      piVar4 = local_c;
      piVar6 = piVar6 + 0x7ce;
      for (iVar3 = 0x2f4; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
    }
    FUN_004e006e(local_10);
  }
  FUN_0043c0d0(1,(uint)local_c);
  FUN_0043c0d0(0,(uint)local_8);
  return;
}


