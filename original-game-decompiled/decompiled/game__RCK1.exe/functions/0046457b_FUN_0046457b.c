
/* ==== FUN_0046457b @ 0046457b ==== 
 * signature: char __stdcall FUN_0046457b(short param_1, int param_2, int * param_3, int param_4, short * param_5, short * param_6)
 * body: 0046457b-004649ac
 */

char FUN_0046457b(short param_1,int param_2,int *param_3,int param_4,short *param_5,short *param_6)

{
  int *piVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  
  bVar3 = false;
  if ((param_1 == 5) || (param_1 == 0xb)) {
    bVar3 = true;
  }
  if (param_1 != 1) {
    if (!bVar3) {
      iVar4 = FUN_004641e9(param_2,*param_3,param_4);
      *param_3 = iVar4;
    }
    iVar4 = FUN_00464210(param_2,*param_3,param_4,param_5,bVar3);
    *param_3 = iVar4;
    FUN_0046446d(param_5);
  }
  switch(param_1) {
  case 0:
    sVar2 = *param_5;
    if (sVar2 == 0xd) {
      return '\x12';
    }
    if (sVar2 == 1) {
      return '\x01';
    }
    if (sVar2 == 4) {
      sVar2 = param_5[0x11];
      *param_6 = sVar2;
      if ((sVar2 == 2) && (*(char *)((int)param_6 + 0x217) == '\0')) {
        return '\x01';
      }
      return '\x02';
    }
    break;
  case 1:
    iVar4 = *param_3;
    if (iVar4 < param_4) {
      do {
        if (*(char *)(param_2 + iVar4) == '\r') break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_4);
      if (param_4 <= iVar4) goto LAB_0046466c;
      iVar4 = iVar4 + 1;
    }
    if ((iVar4 < param_4) && (*(char *)(param_2 + iVar4) == '\n')) {
      iVar4 = iVar4 + 1;
    }
LAB_0046466c:
    *param_3 = iVar4;
    return '\x12';
  case 2:
    if (*param_5 == 2) {
      return '\x03';
    }
    break;
  case 3:
    param_6[0x108] = 3;
    sVar2 = *param_5;
    if (sVar2 == 0) {
      return '\x05';
    }
    if ((((sVar2 == 3) || (sVar2 == 4)) || (sVar2 == 8)) || ((sVar2 == 9 || (sVar2 == 10)))) {
      FUN_004bf42c((byte *)(param_5 + 1),(byte *)(param_6 + 1));
      return '\x04';
    }
    if (sVar2 == 7) {
      param_6[0x108] = 2;
      return '\x06';
    }
    break;
  case 4:
    if (*param_5 == 7) {
      return '\x06';
    }
    break;
  case 5:
    if (*param_5 == 6) {
      FUN_004bf42c((byte *)(param_5 + 1),(byte *)(param_6 + 1));
      return '\a';
    }
    break;
  case 6:
    if (*param_5 == 4) {
      param_6[0x84] = (short)*(undefined4 *)(param_5 + 0x11);
      return '\b';
    }
    break;
  case 7:
    if (*param_5 == 0) {
      return '\x04';
    }
    break;
  case 8:
    if (*param_5 == 2) {
      return (-(param_6[0x108] == 2) & 6U) + 9;
    }
    break;
  case 9:
    sVar2 = *param_5;
    if (sVar2 == 0) {
      return '\v';
    }
    if (((sVar2 == 3) || (sVar2 == 4)) || ((sVar2 == 8 || ((sVar2 == 9 || (sVar2 == 10)))))) {
      FUN_004bf42c((byte *)(param_5 + 1),(byte *)(param_6 + 0x85));
      return '\n';
    }
    break;
  case 10:
    sVar2 = *param_5;
    if (sVar2 == 8) {
      return '\f';
    }
    if (sVar2 == 0xb) {
      if (*(int *)(param_5 + 0x11) < 0x7d1) {
        param_6[0x109] = (short)*(int *)(param_5 + 0x11);
        return '\r';
      }
      return '\x11';
    }
    if (sVar2 == 1) {
      return '\x01';
    }
    goto joined_r0x004648ea;
  case 0xb:
    if (*param_5 == 6) {
      FUN_004bf42c((byte *)(param_5 + 1),(byte *)(param_6 + 0x85));
      return '\x0e';
    }
    break;
  case 0xc:
    if (*param_5 == 9) {
      *(undefined1 *)(param_6 + 0x10b) = 1;
      return '\x0f';
    }
    if (*param_5 != 10) {
      return '\x11';
    }
    *(undefined1 *)(param_6 + 0x10b) = 0;
    return '\x0f';
  case 0xd:
    if (*param_5 == 7) {
      return '\x10';
    }
    break;
  case 0xe:
    if (*param_5 == 0) {
      return '\n';
    }
    break;
  case 0xf:
    sVar2 = *param_5;
    if (sVar2 == 0xb) {
      param_6[0x109] = (short)*(undefined4 *)(param_5 + 0x11);
      return '\r';
    }
    if (sVar2 == 1) {
      return '\x01';
    }
joined_r0x004648ea:
    if (sVar2 == 0xd) {
      return '\x12';
    }
    break;
  case 0x10:
    if (*param_5 == 0xb) {
      piVar1 = (int *)(param_6 + 0x10c);
      if (param_6[0x108] == 2) {
        if ((*piVar1 == 0) && (*(char *)((int)param_6 + 0x217) == '\0')) {
          iVar4 = FUN_00464d76();
          *piVar1 = iVar4;
        }
        if (((((int *)*piVar1 != (int *)0x0) && (sVar2 = param_6[0x109], 0x7f < sVar2)) &&
            (sVar2 < 0x100)) &&
           ((iVar4 = *(int *)(param_5 + 0x11), 0x7f < iVar4 && (iVar4 < 0x100)))) {
          *(char *)((uint)(byte)sVar2 + *(int *)*piVar1) = (char)iVar4;
        }
      }
      else {
        if ((*piVar1 == 0) && (*(char *)((int)param_6 + 0x217) == '\0')) {
          iVar4 = FUN_00464d6a();
          *piVar1 = iVar4;
        }
        FUN_00464dde((uint *)*piVar1,param_6[0x109],(short)*(undefined4 *)(param_5 + 0x11));
      }
      param_6[0x109] = 0;
      return '\x0f';
    }
    break;
  case 0x11:
    param_6[0x10a] = 1;
    return '\x12';
  default:
    return '\x11';
  }
  return '\x11';
}


