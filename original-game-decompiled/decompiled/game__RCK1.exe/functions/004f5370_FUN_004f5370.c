
/* ==== FUN_004f5370 @ 004f5370 ==== 
 * signature: undefined __stdcall FUN_004f5370(int * param_1, byte * param_2)
 * body: 004f5370-004f53d1
 */

void FUN_004f5370(int *param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  size_t sVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  uVar1 = FUN_004f51ed(param_1);
  puVar2 = (undefined4 *)FUN_00417896(uVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0041581b(puVar2,1,param_2,0x106);
  }
  if (*param_2 == 0xff) {
    sVar3 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar3 = (size_t)*param_2;
  }
  if (sVar3 == 0) {
    FUN_004bef6e(uVar1,0,param_2);
  }
  return;
}


