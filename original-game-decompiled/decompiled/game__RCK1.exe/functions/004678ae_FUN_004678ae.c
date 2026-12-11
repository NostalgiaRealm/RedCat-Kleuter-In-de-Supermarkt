
/* ==== FUN_004678ae @ 004678ae ==== 
 * signature: uint __stdcall FUN_004678ae(LPCSTR param_1, ushort param_2, undefined2 * param_3)
 * body: 004678ae-0046799b
 */

uint FUN_004678ae(LPCSTR param_1,ushort param_2,undefined2 *param_3)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  undefined2 extraout_var;
  HFILE HVar4;
  undefined2 extraout_var_00;
  int iVar5;
  
  uVar3 = FUN_0046761a();
  sVar1 = (short)uVar3;
  *param_3 = 0xffd6;
  if (sVar1 == -1) {
    return CONCAT22((short)(uVar3 >> 0x10),0xffff);
  }
  iVar5 = (int)sVar1;
  *(ushort *)(&DAT_00538000 + iVar5 * 2) = param_2 | 0x40;
  sVar2 = FUN_00467592(param_1);
  if (sVar2 == -1) {
    *param_3 = 0xffd5;
    HVar4 = OpenFile(param_1,(LPOFSTRUCT)(&DAT_00538200)[iVar5],
                     (uint)*(ushort *)(&DAT_00538000 + iVar5 * 2));
    if ((short)HVar4 != -1) goto LAB_00467985;
    sVar2 = *(short *)((&DAT_00538200)[iVar5] + 2);
    if (sVar2 == 3) {
      *param_3 = 0xff88;
    }
    else if (sVar2 == 4) {
      *param_3 = 0xffd6;
    }
    else if (sVar2 == 5) {
      *param_3 = 0xffca;
    }
    else if (sVar2 == 0x13) {
      *param_3 = 0xffd4;
    }
    else if ((sVar2 == 0x20) || (sVar2 == 0x21)) {
      *param_3 = 0xffcf;
    }
    else {
      *param_3 = 0xffd5;
    }
  }
  else {
    HVar4 = CONCAT22(extraout_var,0xffff);
    *param_3 = 0xffcf;
  }
  if ((short)HVar4 == -1) {
    FUN_00467696(sVar1);
    return CONCAT22(extraout_var_00,0xffff);
  }
LAB_00467985:
  (&DAT_00538180)[iVar5] = (short)HVar4;
  *param_3 = 0;
  return CONCAT22((short)((uint)HVar4 >> 0x10),sVar1);
}


