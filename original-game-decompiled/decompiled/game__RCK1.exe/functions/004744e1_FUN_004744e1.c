
/* ==== FUN_004744e1 @ 004744e1 ==== 
 * signature: undefined __stdcall FUN_004744e1(int * param_1, char param_2, char param_3)
 * body: 004744e1-0047454f
 */

void FUN_004744e1(int *param_1,char param_2,char param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  if ((param_2 != '\0') || ((*(byte *)(*param_1 + 0x26) & 4) != 0)) {
    if (param_3 != '\0') {
      *(undefined4 *)(*param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(*param_1 + 0x1c) = 0xffffffff;
    }
    *(byte *)(*param_1 + 0x26) = *(byte *)(*param_1 + 0x26) & 0xfb;
  }
  sVar2 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  iVar3 = *param_1 + 0x60;
  if (0 < iVar1) {
    do {
      if ((param_2 != '\0') || ((*(byte *)(iVar3 + 8) & 4) != 0)) {
        if (param_3 != '\0') {
          *(undefined4 *)(iVar3 + 4) = 0xffffffff;
        }
        *(byte *)(iVar3 + 8) = *(byte *)(iVar3 + 8) & 0xfb;
      }
      sVar2 = sVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (sVar2 < iVar1);
  }
  return;
}


