
/* ==== FUN_00430c26 @ 00430c26 ==== 
 * signature: undefined __stdcall FUN_00430c26(int param_1, short * param_2, short * param_3, uint param_4)
 * body: 00430c26-00430cd4
 */

void FUN_00430c26(int param_1,short *param_2,short *param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  
  iVar3 = *param_2 + param_1;
  sVar1 = *(short *)(iVar3 + 8);
  param_3[1] = sVar1;
  sVar2 = *(short *)(iVar3 + 10);
  *param_3 = sVar2;
  sVar4 = *(short *)(iVar3 + 0xc) + *(short *)(iVar3 + 8);
  param_3[3] = sVar4;
  sVar5 = *(short *)(iVar3 + 0xe) + *(short *)(iVar3 + 10);
  iVar3 = (int)sVar1 * (param_4 & 0xffff);
  param_3[2] = sVar5;
  param_3[1] = (short)((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2);
  iVar3 = (int)sVar2 * (param_4 >> 0x10);
  *param_3 = (short)((int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3);
  iVar3 = (int)sVar4 * (param_4 & 0xffff);
  param_3[3] = (short)((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2);
  iVar3 = (int)sVar5 * (param_4 >> 0x10);
  param_3[2] = (short)((int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3);
  return;
}


