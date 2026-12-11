
/* ==== FUN_004c0544 @ 004c0544 ==== 
 * signature: undefined4 __stdcall FUN_004c0544(void)
 * body: 004c0544-004c0637
 */

undefined4 FUN_004c0544(void)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar5;
  short local_18;
  undefined *local_16;
  char local_5;
  
  bVar1 = false;
  uVar4 = 0;
  local_5 = '\x01';
  cVar2 = FUN_00459271(0x40,&local_18);
  if (cVar2 != '\0') {
    FUN_004c0638(local_16,'\0');
  }
  while( true ) {
    do {
      do {
        FUN_004f4a65(&local_18);
        sVar3 = FUN_004b2fb6();
        if (sVar3 != 0) {
          bVar1 = true;
          uVar4 = FUN_004b2fb6();
        }
      } while (local_5 == '\0');
      if (DAT_0052b3d8 != '\0') {
        DAT_0052b3d8 = '\0';
        bVar1 = true;
      }
      if ((bVar1) || (DAT_0052b364 != 0)) goto LAB_004c0622;
      FUN_004b2f1f();
      cVar2 = FUN_004b2fd8(DAT_00536554,0x10);
    } while (cVar2 == '\0');
    cVar2 = FUN_004b2fd8(DAT_00536554,0x3d);
    if (cVar2 == '\0') break;
    DAT_0052b3d4 = 0;
    if (*(char *)(*DAT_00536558 + 2) == '\0') {
      local_5 = '\0';
    }
  }
  cVar2 = FUN_004b2fd8(DAT_00536554,0x11);
  uVar5 = extraout_var;
  if (cVar2 == '\0') goto LAB_004c062f;
  DAT_0052b3c4 = 1;
LAB_004c0622:
  FUN_004b2efb(DAT_00536554,0);
  uVar5 = extraout_var_00;
LAB_004c062f:
  return CONCAT22(uVar5,uVar4);
}


