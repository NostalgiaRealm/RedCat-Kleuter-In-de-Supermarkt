
/* ==== FUN_0045ab93 @ 0045ab93 ==== 
 * signature: uint __stdcall FUN_0045ab93(byte * param_1)
 * body: 0045ab93-0045abe6
 */

uint FUN_0045ab93(byte *param_1)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  
  if (*param_1 == 0xff) {
    sVar1 = _strlen((char *)(param_1 + 1));
  }
  else {
    sVar1 = (size_t)*param_1;
  }
  iVar3 = sVar1 - 3;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  if (*param_1 == 0xff) {
    uVar2 = _strlen((char *)(param_1 + 1));
  }
  else {
    uVar2 = (uint)*param_1;
  }
  while( true ) {
    if ((int)uVar2 < iVar3) {
      return uVar2 & 0xffff0000;
    }
    if (param_1[uVar2] == 0x2e) break;
    uVar2 = uVar2 - 1;
  }
  return uVar2;
}


