
/* ==== FUN_00477354 @ 00477354 ==== 
 * signature: undefined __stdcall FUN_00477354(void)
 * body: 00477354-00477476
 */

void FUN_00477354(void)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  short sVar4;
  int local_8;
  
  bVar3 = false;
  if ((short)DAT_00535d0a == 1) {
    uVar1 = FUN_004772f4((int *)(*DAT_00535cfa + -8 + DAT_00535d02));
    iVar2 = (int)(short)uVar1;
    sVar4 = 8;
    goto LAB_0047746d;
  }
  uVar1 = FUN_00483f83(2,8,&local_8);
  if ((char)uVar1 == '\0') {
    return;
  }
  switch(*(undefined4 *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02)) {
  case 1:
    bVar3 = local_8 == 0xe9;
    break;
  case 2:
    bVar3 = local_8 == 0x1e5;
    break;
  case 3:
    bVar3 = local_8 == 0x1ec;
    break;
  case 4:
    if ((local_8 == 0xf1) || (local_8 == 0xd8)) {
LAB_00477465:
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    break;
  case 5:
    bVar3 = local_8 == 0x9d;
    break;
  case 6:
    bVar3 = local_8 == 0x1ec;
    break;
  case 8:
    bVar3 = local_8 == 0x1eb;
    break;
  case 9:
    if ((local_8 == 0x159) || (bVar3 = false, local_8 == 0xd8)) goto LAB_00477465;
  }
  iVar2 = (int)bVar3;
  sVar4 = 4;
LAB_0047746d:
  FUN_00483ed6(sVar4,iVar2);
  return;
}


