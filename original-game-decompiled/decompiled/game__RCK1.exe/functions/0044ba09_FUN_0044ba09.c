
/* ==== FUN_0044ba09 @ 0044ba09 ==== 
 * signature: undefined4 __stdcall FUN_0044ba09(byte * param_1, undefined4 * param_2)
 * body: 0044ba09-0044ba84
 */

undefined4 FUN_0044ba09(byte *param_1,undefined4 *param_2)

{
  size_t _Size;
  uint *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*param_1 == 0xff) {
    _Size = _strlen((char *)(param_1 + 1));
  }
  else {
    _Size = (size_t)*param_1;
  }
  puVar1 = (uint *)FUN_0050471d(_Size + 1,1);
  *param_2 = puVar1;
  if (DAT_0052c568 == 0) {
    FUN_005050ac(puVar1);
    FID_conflict__memcpy(*(void **)*param_2,param_1 + 1,_Size);
    *(undefined1 *)(*(int *)*param_2 + _Size) = 0;
    FUN_005050d2((uint *)*param_2);
  }
  else {
    uVar2 = 0x80040002;
    *param_2 = 0;
  }
  return uVar2;
}


