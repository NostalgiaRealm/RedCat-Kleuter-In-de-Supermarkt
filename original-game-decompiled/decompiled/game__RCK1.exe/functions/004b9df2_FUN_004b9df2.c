
/* ==== FUN_004b9df2 @ 004b9df2 ==== 
 * signature: undefined1 * __stdcall FUN_004b9df2(char * param_1, undefined1 * param_2, short param_3)
 * body: 004b9df2-004b9e40
 */

undefined1 * FUN_004b9df2(char *param_1,undefined1 *param_2,short param_3)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*param_1 != '\0') {
    pcVar1 = param_1;
    do {
      if ((int)param_3 <= (int)uVar2) break;
      pcVar1 = pcVar1 + 1;
      uVar2 = uVar2 + 1;
    } while (*pcVar1 != '\0');
  }
  FID_conflict__memcpy(param_2 + 1,param_1,uVar2 + 1);
  param_2[(uVar2 & 0xffff) + 1] = 0;
  if (0xfe < (ushort)uVar2) {
    uVar2 = 0xff;
  }
  *param_2 = (char)uVar2;
  return param_2;
}


