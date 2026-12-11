
/* ==== FUN_00420ed8 @ 00420ed8 ==== 
 * signature: int __stdcall FUN_00420ed8(short param_1, short param_2)
 * body: 00420ed8-00420f0a
 */

int FUN_00420ed8(short param_1,short param_2)

{
  short sVar1;
  uint3 uVar3;
  int iVar2;
  
  sVar1 = *(short *)(param_1 * 0x18 + 10 + *(int *)*DAT_0052e5d8);
  uVar3 = (uint3)(CONCAT22((short)((uint)*(int *)*DAT_0052e5d8 >> 0x10),sVar1) >> 8);
  if ((sVar1 == param_2) || ((sVar1 != 0 && (param_2 == 4)))) {
    iVar2 = CONCAT31(uVar3,1);
  }
  else {
    iVar2 = (uint)uVar3 << 8;
  }
  return iVar2;
}


