
/* ==== FUN_004830b6 @ 004830b6 ==== 
 * signature: undefined __stdcall FUN_004830b6(undefined4 * param_1, undefined1 * param_2)
 * body: 004830b6-004830fe
 */

void FUN_004830b6(undefined4 *param_1,undefined1 *param_2)

{
  char cVar1;
  char *pcVar2;
  ushort uVar3;
  
  pcVar2 = (char *)*param_1;
  cVar1 = *pcVar2;
  uVar3 = 0;
  while ((cVar1 != '\0' && ((short)uVar3 < 0x104))) {
    param_2[(short)uVar3 + 1] = pcVar2[(short)uVar3];
    cVar1 = pcVar2[(short)(uVar3 + 1)];
    uVar3 = uVar3 + 1;
  }
  param_2[uVar3 + 1] = 0;
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  *param_2 = (char)uVar3;
  return;
}


