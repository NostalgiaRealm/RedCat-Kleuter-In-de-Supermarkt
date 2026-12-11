
/* ==== FUN_004b9e41 @ 004b9e41 ==== 
 * signature: undefined __stdcall FUN_004b9e41(byte * param_1, short param_2, short param_3)
 * body: 004b9e41-004b9ebf
 */

void FUN_004b9e41(byte *param_1,short param_2,short param_3)

{
  int iVar1;
  size_t sVar2;
  ushort uVar3;
  int iVar4;
  
  if (*param_1 == 0xff) {
    sVar2 = _strlen((char *)(param_1 + 1));
    uVar3 = (ushort)sVar2;
  }
  else {
    uVar3 = (ushort)*param_1;
  }
  if ((param_2 <= (short)uVar3) && (0 < param_2)) {
    iVar4 = (int)param_2;
    iVar1 = iVar4 + param_3;
    if ((short)uVar3 < iVar1) {
      uVar3 = param_2 - 1;
    }
    else {
      FID_conflict__memcpy
                (param_1 + iVar4,param_1 + iVar1,(((short)uVar3 - iVar4) - (int)param_3) + 1);
      uVar3 = uVar3 - param_3;
    }
    param_1[uVar3 + 1] = 0;
    if (0xfe < uVar3) {
      uVar3 = 0xff;
    }
    *param_1 = (byte)uVar3;
  }
  return;
}


