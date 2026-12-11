
/* ==== FUN_00435a79 @ 00435a79 ==== 
 * signature: undefined4 * __stdcall FUN_00435a79(byte * param_1)
 * body: 00435a79-00435add
 */

undefined4 * FUN_00435a79(byte *param_1)

{
  size_t sVar1;
  undefined4 *puVar2;
  
  if (*param_1 == 0xff) {
    sVar1 = _strlen((char *)(param_1 + 1));
  }
  else {
    sVar1 = (size_t)*param_1;
  }
  puVar2 = (undefined4 *)FUN_0050471d(sVar1 + 2,1);
  if ((puVar2 != (undefined4 *)0x0) && (DAT_0052c568 == 0)) {
    if (*param_1 == 0xff) {
      sVar1 = _strlen((char *)(param_1 + 1));
    }
    else {
      sVar1 = (size_t)*param_1;
    }
    FID_conflict__memcpy((void *)*puVar2,param_1,sVar1 + 2);
  }
  return puVar2;
}


