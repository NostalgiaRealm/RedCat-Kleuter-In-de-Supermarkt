
/* ==== FUN_004c33e9 @ 004c33e9 ==== 
 * signature: bool __stdcall FUN_004c33e9(undefined2 * param_1, undefined4 param_2, undefined2 * param_3)
 * body: 004c33e9-004c36c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004c33e9(undefined2 *param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  BOOL BVar2;
  bool bVar3;
  bool bVar4;
  int local_64 [6];
  int local_4c;
  int local_48;
  CHAR local_34 [8];
  int local_2c [4];
  CHAR local_1c [16];
  int local_c;
  int local_8;
  
  (*DAT_00528204)(DAT_0052b498,0);
  DAT_0052b4c0 = DAT_0052b4c0 + 1;
  if (DAT_0052b4c0 == 1) {
    *DAT_005387d4 = 0;
    FUN_004dda4b(&DAT_00537d44);
    FUN_004de4ae(param_1);
    DAT_00537d7c = 1;
  }
  else {
    DAT_00537d7c = DAT_00536658;
  }
  if (DAT_0052b40c == 0) {
    bVar3 = _DAT_005387c0 != 3;
    if (bVar3) {
      StartPage(DAT_0052b498);
    }
    if (DAT_0052b4c0 < 2) {
      DAT_00537d64 = 0;
      DAT_00537d60 = 0;
      DAT_00537d68 = GetDeviceCaps(DAT_0052b498,8);
      DAT_00537d6c = GetDeviceCaps(DAT_0052b498,10);
    }
    else {
      DAT_00537d64 = 0;
      DAT_00537d60 = 0;
      DAT_00537d6c = 0;
      DAT_00537d68 = 0;
    }
  }
  else {
    iVar1 = Escape(DAT_0052b498,3,0,(LPCSTR)0x0,&DAT_00537d60);
    if (iVar1 < 1) {
      DAT_00537d68 = 0;
      DAT_00537d60 = 0;
      DAT_00537d6c = 0;
      DAT_00537d64 = 0;
      *DAT_005387d4 = 0xeffb;
      DAT_005366b0 = 1;
    }
    if ((DAT_0052b508 == 0) || (bVar3 = true, DAT_0052b4c0 != 1)) {
      if ((DAT_0052b4c0 == 1) && ((_DAT_00537d80 != 0 || (_DAT_00537d84 != 0)))) {
        local_34[4] = '\x01';
        local_34[5] = '\0';
        local_34[6] = '\0';
        local_34[7] = '\0';
        local_34[0] = '\x01';
        local_34[1] = '\0';
        local_34[2] = '\0';
        local_34[3] = '\0';
        FUN_0040d016(&DAT_00537d50,local_2c);
        iVar1 = Escape(DAT_0052b498,0x18,0x18,local_34,local_64);
        if (iVar1 != 0) {
          DAT_00536658 = (uint)(local_64[0] != 0);
        }
      }
    }
    else {
      local_1c[0] = '\x01';
      local_1c[1] = '\0';
      local_1c[2] = '\0';
      local_1c[3] = '\0';
      local_1c[4] = '\0';
      local_1c[5] = '\0';
      local_1c[6] = '\0';
      local_1c[7] = '\0';
      local_1c[0xc] = '\0';
      local_1c[0xd] = '\0';
      local_1c[0xe] = '\0';
      local_1c[0xf] = '\0';
      local_1c[8] = '\0';
      local_1c[9] = '\0';
      local_1c[10] = '\0';
      local_1c[0xb] = '\0';
      local_8 = GetDeviceCaps(DAT_0052b498,10);
      local_c = GetDeviceCaps(DAT_0052b498,8);
      do {
        DPtoLP(DAT_0052b498,(LPPOINT)&DAT_00537d60,2);
        iVar1 = Escape(DAT_0052b498,0x18,0x18,local_1c,&local_4c);
        if ((iVar1 == 0) || ((local_4c != 0 && ((!bVar3 || (local_48 == 0)))))) goto LAB_004c35d1;
        bVar3 = false;
        iVar1 = Escape(DAT_0052b498,3,0,(LPCSTR)0x0,&DAT_00537d60);
      } while (-1 < iVar1);
      DAT_00537d68 = 0;
      DAT_00537d60 = 0;
      DAT_00537d6c = 0;
      DAT_00537d64 = 0;
      *DAT_005387d4 = 0xeffb;
      DAT_005366b0 = 1;
    }
LAB_004c35d1:
    bVar3 = DAT_005366b0 == 0;
  }
  BVar2 = IsRectEmpty((RECT *)&DAT_00537d60);
  bVar4 = BVar2 == 0;
  if (bVar4) {
    DPtoLP(DAT_0052b498,(LPPOINT)&DAT_00537d60,2);
    DAT_00537d90 = (uint)(DAT_00537d68 - DAT_00537d60 < DAT_00537d6c - DAT_00537d64);
  }
  if (param_3 != (undefined2 *)0x0) {
    FUN_0040d03b(&DAT_00537d60,param_3);
  }
  if ((bVar4) && (bVar3)) {
    FUN_004de4ae(param_1);
  }
  return bVar4;
}


