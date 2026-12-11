
/* ==== FUN_0043599c @ 0043599c ==== 
 * signature: undefined __stdcall FUN_0043599c(short param_1)
 * body: 0043599c-004359ec
 */

void FUN_0043599c(short param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;
  
  if (DAT_005289d0 != '\0') {
    return;
  }
  if ((short)DAT_005289b8 == param_1) {
    return;
  }
  FUN_00435790();
  if (0 < param_1) {
    puVar1 = (undefined4 *)FUN_004f4282(param_1);
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined *)*puVar1;
      goto LAB_004359d4;
    }
    param_1 = 0;
  }
  puVar2 = &DAT_0052df96;
LAB_004359d4:
  FUN_004dff5b((int)puVar2);
  DAT_005289bc._0_2_ = 0;
  DAT_005289b8._0_2_ = param_1;
  return;
}


