
/* ==== FUN_004a54d8 @ 004a54d8 ==== 
 * signature: undefined __stdcall FUN_004a54d8(short * param_1)
 * body: 004a54d8-004a5542
 */

void FUN_004a54d8(short *param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  sVar2 = param_1[2];
  psVar1 = param_1 + 1;
  *psVar1 = 0;
  iVar3 = FUN_004a51e8(-4);
  if (iVar3 == -1) {
    if (sVar2 != -1000) {
      if ((sVar2 < 1) ||
         (*(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + 0xe + *DAT_0052b1c0) < sVar2
         )) {
        *psVar1 = 0x19;
      }
      else if (*param_1 != 1) {
        *psVar1 = 0x46;
      }
    }
  }
  else {
    *psVar1 = 0x25;
  }
  return;
}


