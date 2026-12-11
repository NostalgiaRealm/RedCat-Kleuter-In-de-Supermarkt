
/* ==== FUN_0042029d @ 0042029d ==== 
 * signature: undefined __stdcall FUN_0042029d(undefined4 * param_1, int * param_2)
 * body: 0042029d-004203c2
 */

void FUN_0042029d(undefined4 *param_1,int *param_2)

{
  ushort *puVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int *local_c;
  char local_5;
  
  puVar1 = (ushort *)(param_2 + 3);
  if ((*(byte *)((int)param_2 + 0xd) & 8) != 0) {
    DAT_0052f748 = 0;
    goto LAB_00420389;
  }
  cVar2 = FUN_0041532a(param_2);
  if (cVar2 == '\0') {
LAB_00420367:
    if (DAT_0052f748 != 0) goto LAB_00420389;
  }
  else {
    DAT_0052f748 = 0;
    local_c = (int *)0x0;
    uVar3 = FUN_00415716(param_2);
    if ((char)uVar3 == '\0') {
      DAT_0052f748 = FUN_00414acf(param_2,param_1[1]);
    }
    FUN_00415774(param_2,&local_c);
    if (DAT_0052f748 != 0) {
LAB_00420351:
      if (DAT_0052f748 != 0x1f6) {
        FUN_00415736(param_2,0);
        *(byte *)puVar1 = (byte)*puVar1 | 0x40;
      }
      goto LAB_00420367;
    }
    if (local_c != (int *)0x0) {
      local_5 = '\0';
      uVar4 = FUN_004b32a1(local_c,&local_5);
      if (uVar4 != 0) {
        uVar4 = FUN_004e059b(uVar4);
        DAT_0052f748 = (short)uVar4;
      }
      if (DAT_0052f748 != 0) goto LAB_00420351;
      if (local_5 == '\0') {
        DAT_0052f748 = 0x1f6;
      }
    }
    if (DAT_0052f748 != 0) goto LAB_00420351;
  }
  FUN_00417eda(param_1,8);
  if (DAT_0052f748 == 0) {
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 8;
  }
LAB_00420389:
  *(int *)((int)param_1 + 0x1a) = (int)DAT_0052f748;
  if (((*puVar1 & 0x800) != 0) && (*(char *)((int)param_2 + 0xe) != '\0')) {
    if (*(int *)((int)param_1 + 10) == 1) {
      *puVar1 = *puVar1 | 0x10;
    }
    FUN_00420215(param_2,param_1[1]);
  }
  return;
}


