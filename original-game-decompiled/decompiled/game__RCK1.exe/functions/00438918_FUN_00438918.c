
/* ==== FUN_00438918 @ 00438918 ==== 
 * signature: undefined4 __stdcall FUN_00438918(short param_1, short param_2, short param_3, undefined2 * param_4)
 * body: 00438918-00438976
 */

undefined4 FUN_00438918(short param_1,short param_2,short param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = (int)param_2;
  iVar1 = (int)param_1 + (int)param_3;
  sVar3 = (short)(iVar2 / iVar1);
  if (iVar2 < sVar3 * iVar1 + (int)param_3) {
    sVar3 = sVar3 + -1;
  }
  if (sVar3 < 0) {
    sVar3 = 0;
  }
  iVar1 = (iVar2 - (int)sVar3 * (int)param_1) / (sVar3 + 1);
  *param_4 = (short)iVar1;
  if (sVar3 == 0) {
    *param_4 = 0;
  }
  return CONCAT22((short)((uint)iVar1 >> 0x10),sVar3);
}


