
/* ==== FUN_0047881c @ 0047881c ==== 
 * signature: undefined4 __stdcall FUN_0047881c(uint * param_1, short param_2, char param_3)
 * body: 0047881c-004789da
 */

undefined4 FUN_0047881c(uint *param_1,short param_2,char param_3)

{
  uint uVar1;
  uint3 uVar3;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  uVar1 = (uint)param_2;
  local_c = 4;
  local_8 = 0;
  if ((int)uVar1 < 0x170) {
    if ((int)uVar1 < 0x16e) {
      if (uVar1 != 0x165) goto switchD_00478868_caseD_6;
      if ((short)DAT_00535d0a != 1) {
        return (uint)(uint3)(int3)(char)((ushort)param_2 >> 8) << 8;
      }
      FUN_0047872d((int *)param_1,&local_c);
    }
    else {
      FUN_00477e63(param_1,param_3,'\0');
    }
  }
  else {
    if (0x1e4 < (int)uVar1) {
switchD_00478868_caseD_6:
      return uVar1 & 0xffffff00;
    }
    if (uVar1 == 0x1e4) {
      FUN_004786d8(&local_c);
    }
    else {
      uVar1 = uVar1 - 0x171;
      uVar3 = (uint3)(uVar1 >> 8);
      switch(uVar1) {
      case 0:
        FUN_0047803d(param_1,param_3);
        break;
      case 1:
      case 3:
        FUN_004780ae(param_1);
        break;
      case 2:
        FUN_0047811b(param_1);
        break;
      case 4:
        uVar2 = FUN_00478159((int *)param_1,param_3);
        local_8 = (int)(char)uVar2;
        break;
      case 5:
      case 7:
        FUN_004781e6((int *)param_1,&local_c);
        break;
      default:
        goto switchD_00478868_caseD_6;
      case 9:
      case 10:
        FUN_00478232((int *)param_1,param_3,(int)&local_c);
        break;
      case 0xb:
        FUN_004782b3((int *)param_1,&local_c);
        break;
      case 0xc:
      case 0xe:
        FUN_004782fb(param_1,param_3);
        break;
      case 0xf:
        local_8 = *(int *)(*param_1 + 8);
        break;
      case 0x10:
        uVar2 = FUN_00478320((int *)param_1,param_3,&local_8);
        if ((char)uVar2 == '\0') {
          local_8 = 0;
        }
        break;
      case 0x11:
        FUN_00478320((int *)param_1,param_3,&local_8);
        break;
      case 0x12:
        if (param_3 == '\0') {
          FUN_00478606((int *)param_1);
        }
        break;
      case 0x13:
        if ((short)DAT_00535d0a != 1) {
          return (uint)uVar3 << 8;
        }
        FUN_00478624((int *)param_1,param_3,-1,&local_c);
        break;
      case 0x14:
        if ((short)DAT_00535d0a != 1) {
          return (uint)uVar3 << 8;
        }
        FUN_00478624((int *)param_1,param_3,1,&local_c);
      }
    }
  }
  FUN_0048353d(&local_c);
  uVar2 = FUN_00483e1a(&local_c);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


