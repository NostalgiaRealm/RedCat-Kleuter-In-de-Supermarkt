
/* ==== FUN_004b72dd @ 004b72dd ==== 
 * signature: uint __stdcall FUN_004b72dd(int * param_1)
 * body: 004b72dd-004b73d3
 */

uint FUN_004b72dd(int *param_1)

{
  short sVar1;
  uint uVar2;
  undefined2 extraout_var;
  int *in_stack_00000014;
  int local_14;
  int local_10;
  uint local_c;
  char local_5;
  
  sVar1 = 0;
  local_5 = '\0';
  local_c = 0;
  *in_stack_00000014 = 0;
  if ((short)param_1[1] == 4) {
    uVar2 = FUN_004e0921(param_1,&local_c);
    if ((short)uVar2 != 0) {
      return uVar2;
    }
    sVar1 = FUN_004e0a5a(local_c);
    if (sVar1 != 0) {
      FUN_004e0719(local_c);
      return CONCAT22(extraout_var,sVar1);
    }
    do {
      sVar1 = FUN_004e09ba(local_c,&local_14);
      if (sVar1 == 0) {
        uVar2 = FUN_004e09e9(local_c,&local_10);
        sVar1 = (short)uVar2;
        if (sVar1 != 0) goto LAB_004b7361;
        if (local_10 == local_14) goto LAB_004b7373;
      }
      else {
LAB_004b7361:
        if (sVar1 != 0x1f6) {
LAB_004b7373:
          local_5 = '\x01';
        }
      }
      if (local_5 != '\0') goto LAB_004b739f;
      if ((sVar1 == 0) || (sVar1 == 0x1f6)) {
        sVar1 = FUN_004b72b5();
      }
      if ((local_5 != '\0') || ((sVar1 != 0 && (sVar1 != 0x1f6)))) goto LAB_004b739f;
    } while( true );
  }
LAB_004b73c8:
  return CONCAT22((short)((uint)param_1 >> 0x10),sVar1);
LAB_004b739f:
  if (sVar1 == 0) {
    if (in_stack_00000014 != (int *)0x0) {
      uVar2 = FUN_004e0ddc(local_c,in_stack_00000014);
      sVar1 = (short)uVar2;
    }
    if (sVar1 == 0) {
      FUN_004b3143((int *)*in_stack_00000014);
    }
  }
  param_1 = (int *)FUN_004e0719(local_c);
  goto LAB_004b73c8;
}


