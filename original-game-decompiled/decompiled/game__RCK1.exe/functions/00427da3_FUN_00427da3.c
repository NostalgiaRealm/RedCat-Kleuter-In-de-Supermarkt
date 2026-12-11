
/* ==== FUN_00427da3 @ 00427da3 ==== 
 * signature: uint __stdcall FUN_00427da3(int param_1)
 * body: 00427da3-00427e02
 */

uint FUN_00427da3(int param_1)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  ushort extraout_var;
  int local_10;
  int local_c;
  int local_8;
  
  uVar4 = FUN_004231e6(DAT_0052e270);
  bVar1 = false;
  uVar2 = uVar4;
  do {
    while( true ) {
      uVar2 = uVar2 - 1;
      if ((int)uVar2 < 0) goto LAB_00427df7;
      uVar4 = FUN_00423202(DAT_0052e270,uVar2,&local_c,&local_10,&local_8);
      if (param_1 != local_10) break;
      bVar1 = true;
      FUN_004278bc(uVar2,local_8,local_c);
      uVar4 = (uint)extraout_var << 0x10;
    }
    bVar3 = !bVar1;
    bVar1 = false;
  } while (bVar3);
LAB_00427df7:
  return uVar4 & 0xffff0000;
}


