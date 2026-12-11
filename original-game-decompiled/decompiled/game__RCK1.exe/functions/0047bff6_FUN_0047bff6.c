
/* ==== FUN_0047bff6 @ 0047bff6 ==== 
 * signature: undefined4 __stdcall FUN_0047bff6(uint * param_1, short param_2, char param_3)
 * body: 0047bff6-0047c244
 */

undefined4 FUN_0047bff6(uint *param_1,short param_2,char param_3)

{
  bool bVar1;
  uint uVar2;
  uint3 uVar4;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  uVar2 = (uint)param_2;
  local_c = 4;
  local_8 = 0;
  if ((int)uVar2 < 0x171) {
    if (uVar2 == 0x170) {
      FUN_0047b3e3(param_1,param_3);
    }
    else {
      if (uVar2 != 0x165) goto switchD_0047c03d_default;
      if ((short)DAT_00535d0a != 1) {
        return (uint)(uint3)(int3)(char)((ushort)param_2 >> 8) << 8;
      }
      FUN_0047bef5((int *)param_1,&local_c);
    }
  }
  else {
    if (0x1e4 < (int)uVar2) {
switchD_0047c03d_default:
      return uVar2 & 0xffffff00;
    }
    if (uVar2 == 0x1e4) {
      FUN_0047bea0(&local_c);
    }
    else {
      uVar2 = uVar2 - 0x172;
      uVar4 = (uint3)(uVar2 >> 8);
      switch(uVar2) {
      case 0:
        FUN_0047b68a(param_1);
        break;
      case 1:
        FUN_0047b6fe(param_1);
        break;
      case 2:
        bVar1 = FUN_0047b742((int *)param_1,param_3);
        local_8 = (int)bVar1;
        break;
      case 3:
        uVar3 = FUN_0047b798((int *)param_1);
        local_8 = (int)(char)uVar3;
        break;
      case 4:
        FUN_0047b81e((int *)param_1,&local_c);
        break;
      case 5:
        uVar2 = FUN_0047b9e1((int *)param_1,param_3,&local_c);
        if ((char)uVar2 == '\0') {
          return uVar2 & 0xffffff00;
        }
        break;
      case 6:
        uVar2 = FUN_0047b9e1((int *)param_1,param_3,&local_c);
        if ((char)uVar2 == '\0') {
          local_c = 2;
        }
        break;
      case 7:
        FUN_0047b86e((int *)param_1,&local_c);
        break;
      case 8:
        FUN_0047b8be((int *)param_1,(int)&local_c);
        break;
      case 9:
        FUN_0047b924((int *)param_1,&local_c);
        break;
      case 10:
        FUN_0047ba3a((int *)param_1,&local_c);
        break;
      case 0xb:
        FUN_0047ba83((int *)param_1);
        break;
      case 0xc:
        uVar2 = FUN_0047b60b(param_1,param_3,'\0');
        if ((char)uVar2 == '\0') {
          return uVar2 & 0xffffff00;
        }
        break;
      case 0xd:
        FUN_0047b60b(param_1,param_3,'\x01');
        break;
      case 0xe:
        local_8 = *(int *)(*param_1 + 8);
        break;
      case 0xf:
        uVar2 = FUN_0047bb2d((int *)param_1,param_3,&local_8);
        if ((char)uVar2 == '\0') {
          local_c = 2;
          local_8 = 0;
        }
        else {
          local_8 = local_8 + 1;
        }
        break;
      case 0x10:
        FUN_0047bb2d((int *)param_1,param_3,&local_8);
        local_8 = local_8 + 1;
        break;
      case 0x11:
        if (param_3 == '\0') {
          FUN_0047bdfd((int *)param_1);
        }
        break;
      case 0x12:
        if ((short)DAT_00535d0a != 1) {
          return (uint)uVar4 << 8;
        }
        FUN_0047be1b((int *)param_1,-1,&local_c);
        break;
      case 0x13:
        if ((short)DAT_00535d0a != 1) {
          return (uint)uVar4 << 8;
        }
        FUN_0047be1b((int *)param_1,1,&local_c);
        break;
      default:
        goto switchD_0047c03d_default;
      }
    }
  }
  FUN_0048353d(&local_c);
  uVar3 = FUN_00483e1a(&local_c);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


