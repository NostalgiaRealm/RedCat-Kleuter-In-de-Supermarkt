
/* ==== FUN_004b9ec0 @ 004b9ec0 ==== 
 * signature: undefined __stdcall FUN_004b9ec0(byte * param_1, short param_2, byte * param_3, short param_4)
 * body: 004b9ec0-004b9f79
 */

void FUN_004b9ec0(byte *param_1,short param_2,byte *param_3,short param_4)

{
  ushort uVar1;
  size_t sVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  
  if (*param_3 == 0xff) {
    sVar2 = _strlen((char *)(param_3 + 1));
    uVar4 = (ushort)sVar2;
  }
  else {
    uVar4 = (ushort)*param_3;
  }
  if (*param_1 == 0xff) {
    sVar2 = _strlen((char *)(param_1 + 1));
    uVar1 = (ushort)sVar2;
  }
  else {
    uVar1 = (ushort)*param_1;
  }
  iVar3 = (int)(short)uVar4;
  if ((((short)uVar1 + iVar3 <= (int)param_4) && (iVar5 = (int)param_2, iVar5 <= iVar3 + 1)) &&
     (0 < param_2)) {
    FID_conflict__memcpy(param_3 + iVar5 + (short)uVar1,param_3 + iVar5,(iVar3 - iVar5) + 1);
    FID_conflict__memcpy(param_3 + iVar5,param_1 + 1,(int)(short)uVar1);
    uVar4 = uVar4 + uVar1;
    param_3[uVar4 + 1] = 0;
    if (0xfe < uVar4) {
      uVar4 = 0xff;
    }
    *param_3 = (byte)uVar4;
  }
  return;
}


