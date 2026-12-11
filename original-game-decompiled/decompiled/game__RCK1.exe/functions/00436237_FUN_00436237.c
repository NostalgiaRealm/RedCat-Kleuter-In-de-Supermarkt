
/* ==== FUN_00436237 @ 00436237 ==== 
 * signature: undefined __stdcall FUN_00436237(undefined1 * param_1, int * param_2, short param_3)
 * body: 00436237-004362c6
 */

void FUN_00436237(undefined1 *param_1,int *param_2,short param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar2 = *param_2;
  iVar3 = (int)param_3;
  if (iVar3 + 1 <= (int)*(short *)(iVar2 + 0x5e)) {
    sVar1 = *(short *)(iVar2 + 0x60 + iVar3 * 2);
    uVar4 = *(short *)(iVar2 + 0x62 + iVar3 * 2) - sVar1;
    uVar5 = uVar4 - 1;
    if ((*(short *)(iVar2 + 0x5e) - iVar3 == 1) &&
       (*(char *)(*(short *)(iVar2 + 0x3c) + -1 + **(int **)(iVar2 + 0x3e)) != '\r')) {
      uVar5 = uVar4;
    }
    if (0x104 < (short)uVar5) {
      uVar5 = 0x104;
    }
    FID_conflict__memcpy
              (param_1 + 1,(void *)(**(int **)(iVar2 + 0x3e) + (int)sVar1),(int)(short)uVar5);
    param_1[uVar5 + 1] = 0;
    if (0xfe < uVar5) {
      uVar5 = 0xff;
    }
    *param_1 = (char)uVar5;
  }
  return;
}


