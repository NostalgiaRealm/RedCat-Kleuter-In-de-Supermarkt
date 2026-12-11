
/* ==== FUN_00491fbd @ 00491fbd ==== 
 * signature: undefined * __stdcall FUN_00491fbd(undefined4 param_1)
 * body: 00491fbd-00492018
 */

undefined * FUN_00491fbd(undefined4 *param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  undefined *local_c;
  uint *local_8;
  
  puVar2 = (undefined *)0x0;
  local_14 = param_1;
  local_18 = 6;
  cVar1 = FUN_00491b79(param_1,0x2c1,1,&local_18,&local_c,&local_10);
  if ((cVar1 != '\0') && (local_10 == 0)) {
    puVar2 = FUN_00492490(&local_c);
    if (puVar2 == (undefined *)0x0) {
      FUN_004834fe((int)local_c,local_8);
    }
  }
  return puVar2;
}


