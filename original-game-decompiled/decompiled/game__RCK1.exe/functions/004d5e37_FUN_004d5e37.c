
/* ==== FUN_004d5e37 @ 004d5e37 ==== 
 * signature: undefined2 __stdcall FUN_004d5e37(int * param_1, undefined1 * param_2)
 * body: 004d5e37-004d5ed2
 */

undefined2 FUN_004d5e37(int *param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  
  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    sVar4 = *(short *)(*param_1 + 6);
    if ((sVar4 == 0xff) || (DAT_0052b908 != 0)) {
      uVar1 = 0x100;
      for (; -1 < sVar4; sVar4 = sVar4 + -1) {
        *param_2 = (char)sVar4;
        param_2 = param_2 + 1;
      }
    }
    else {
      uVar1 = 0x100;
      if (sVar4 == 3) {
        param_2[1] = 0xfe;
        param_2[2] = 1;
        param_2[3] = 0;
        *param_2 = 0xff;
      }
      else if (sVar4 == 0xf) {
        sVar4 = 0;
        do {
          cVar2 = (char)sVar4;
          iVar3 = (int)sVar4;
          sVar4 = sVar4 + 1;
          param_2[iVar3] = -1 - cVar2;
        } while (sVar4 < 8);
        sVar4 = 8;
        do {
          cVar2 = (char)sVar4;
          iVar3 = (int)sVar4;
          sVar4 = sVar4 + 1;
          param_2[iVar3] = '\x0f' - cVar2;
        } while (sVar4 < 0x10);
      }
    }
  }
  return uVar1;
}


