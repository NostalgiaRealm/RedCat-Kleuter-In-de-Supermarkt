
/* ==== FUN_004f487a @ 004f487a ==== 
 * signature: undefined __stdcall FUN_004f487a(undefined4 * param_1, uint * param_2, short param_3)
 * body: 004f487a-004f49c5
 */

void FUN_004f487a(undefined4 *param_1,uint *param_2,short param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  short sVar5;
  char *pcVar6;
  char *pcVar7;
  char *_Src;
  short local_6;
  
  _Src = (char *)*param_1;
  if (((((uint)(_Src + param_3 + 0x200) ^ (uint)_Src) & 0xffff0000) == 0) &&
     (pcVar4 = (char *)*param_2,
     (((uint)(pcVar4 + param_3 + 0x200) ^ (uint)pcVar4) & 0xffff0000) == 0)) {
joined_r0x004f48bc:
    if (0 < param_3) {
      pcVar7 = _Src;
      if (((param_3 < 3) || (_Src[1] != *_Src)) || (_Src[2] != *_Src)) goto LAB_004f48d6;
      goto LAB_004f494e;
    }
    *param_1 = _Src;
    *param_2 = (uint)pcVar4;
  }
  else {
    FUN_004f4763(param_1,(int *)param_2,param_3);
  }
  return;
LAB_004f48d6:
  do {
    pcVar6 = pcVar7;
    param_3 = param_3 + -1;
    pcVar7 = pcVar6 + 1;
    if (param_3 < 1) break;
  } while (((param_3 < 3) || (pcVar6[2] != *pcVar7)) || (pcVar6[3] != *pcVar7));
  for (sVar5 = (short)pcVar7 - (short)_Src; 0 < sVar5; sVar5 = sVar5 - local_6) {
    local_6 = sVar5;
    if (0x7f < sVar5) {
      local_6 = 0x7f;
    }
    *pcVar4 = (char)local_6 + -1;
    FID_conflict__memcpy(pcVar4 + 1,_Src,(int)local_6);
    pcVar4 = pcVar4 + 1 + local_6;
    _Src = _Src + local_6;
  }
  if (2 < param_3) {
LAB_004f494e:
    cVar1 = *_Src;
    param_3 = param_3 + -3;
    for (pcVar7 = _Src + 3; (0 < param_3 && (*pcVar7 == cVar1)); pcVar7 = pcVar7 + 1) {
      param_3 = param_3 + -1;
    }
    uVar3 = (int)pcVar7 - (int)_Src;
    uVar2 = (ushort)uVar3;
    while (_Src = pcVar7, 0 < (short)uVar2) {
      sVar5 = (short)uVar3;
      local_6 = sVar5;
      if (0x7f < sVar5) {
        local_6 = 0x7f;
      }
      uVar2 = sVar5 - local_6;
      uVar3 = (uint)uVar2;
      *pcVar4 = '\x01' - (char)local_6;
      pcVar4[1] = cVar1;
      pcVar4 = pcVar4 + 2;
    }
  }
  goto joined_r0x004f48bc;
}


