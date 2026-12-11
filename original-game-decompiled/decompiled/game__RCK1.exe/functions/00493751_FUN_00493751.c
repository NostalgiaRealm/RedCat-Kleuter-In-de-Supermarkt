
/* ==== FUN_00493751 @ 00493751 ==== 
 * signature: int __stdcall FUN_00493751(short param_1)
 * body: 00493751-0049378b
 */

int FUN_00493751(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = *(short *)(param_1 * 0x18 + 10 + *(int *)*DAT_0052e5d8);
  if (sVar1 == 0) {
    iVar2 = 0;
  }
  else if (sVar1 == 1) {
    iVar2 = 2;
  }
  else if (sVar1 == 2) {
    iVar2 = 1;
  }
  else {
    iVar2 = (uint)(ushort)(sVar1 >> 0xf) << 0x10;
  }
  return iVar2;
}


