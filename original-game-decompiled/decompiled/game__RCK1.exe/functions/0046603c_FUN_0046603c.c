
/* ==== FUN_0046603c @ 0046603c ==== 
 * signature: char __stdcall FUN_0046603c(void)
 * body: 0046603c-0046613e
 */

char FUN_0046603c(void)

{
  int *piVar1;
  undefined4 uVar2;
  short sVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  char local_d;
  undefined8 local_c;
  
  piVar5 = (int *)0x0;
  piVar1 = DAT_00532a84;
  if (((char)DAT_00532a8a == '\0') && (DAT_00535410 != '\0')) {
    local_c = FUN_00435f0f();
    piVar5 = (int *)FUN_00429da7();
    piVar1 = piVar5;
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_00429db9();
  }
  piVar4 = DAT_00532b7c;
  if ((DAT_00532b6e != '\0') || (sVar3 = 1, piVar4 = DAT_00532b84, DAT_00532b88 < 0)) {
    sVar3 = *(short *)(*piVar4 + 0x20);
  }
  local_d = '\x01' - (*(short *)(**(int **)(*piVar1 + 0x16) + 0x20) == sVar3);
  if (DAT_00532a8a._2_1_ != '\0') {
    if (piVar5 == (int *)0x0) {
      uVar6 = FUN_00435f0f();
      local_c = uVar6;
      piVar5 = (int *)FUN_00429da7();
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)FUN_00429db9();
      }
    }
    if (*(short *)(*piVar5 + 4) != 2) {
      local_d = '\x01';
    }
  }
  if (DAT_0052e5dc == '\0') {
    if ((char)DAT_00532a8a == '\0') {
      FUN_004364f4((undefined2 *)&local_c);
      uVar2 = FUN_00436703((undefined4 *)&local_c);
      DAT_00532afe = (undefined1)uVar2;
    }
    else {
      DAT_00532afe = 1;
    }
  }
  return local_d;
}


