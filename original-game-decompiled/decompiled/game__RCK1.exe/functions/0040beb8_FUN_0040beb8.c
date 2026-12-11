
/* ==== FUN_0040beb8 @ 0040beb8 ==== 
 * signature: uint __stdcall FUN_0040beb8(short * param_1)
 * body: 0040beb8-0040c30b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0040beb8(short *param_1)

{
  short *psVar1;
  DWORD DVar2;
  uint uVar3;
  undefined2 extraout_var;
  size_t _Size;
  
  _memset(&DAT_005385e0,0,0xe8);
  _Size = (size_t)*param_1;
  if (0xe7 < _Size) {
    _Size = 0xe8;
  }
  FID_conflict__memcpy(&DAT_005385e0,param_1,_Size);
  DAT_0053879c = FUN_0040b720((int *)&DAT_005385f4);
  DAT_005386dc = FUN_0040b720((int *)&DAT_005385fc);
  DAT_005385cc = (undefined4 *)FUN_0040b720((int *)&DAT_00538608);
  *DAT_005385cc = 0;
  _DAT_00538710 = (undefined2 *)FUN_0040b720((int *)&DAT_00538600);
  *_DAT_00538710 = 0;
  DAT_005387b0 = FUN_0040b720((int *)&DAT_005385f0);
  DAT_005387bc = (undefined2 *)FUN_0040b720((int *)&DAT_00538604);
  *DAT_005387bc = 0;
  _DAT_00538700 = FUN_0040b720((int *)&DAT_005385e8);
  _DAT_005385c0 = FUN_0040b720((int *)&DAT_005385e4);
  _DAT_00538558 = FUN_0040b720((int *)&DAT_005385ec);
  DAT_005385dc = FUN_0040b720((int *)&DAT_005385f8);
  DAT_00538784 = FUN_0040b720((int *)&DAT_0053860c);
  DAT_0053855c = FUN_0040b720((int *)&DAT_00538610);
  DAT_005387d8 = FUN_0040b720((int *)&DAT_00538614);
  DAT_005386d8 = FUN_0040b720((int *)&DAT_00538618);
  DAT_005386cc = FUN_0040b720((int *)&DAT_00538624);
  DAT_005386d4 = FUN_0040b720((int *)&DAT_0053861c);
  DAT_00538704 = FUN_0040b720((int *)&DAT_00538620);
  DAT_005387ac = FUN_0040b720((int *)&DAT_00538628);
  DAT_005385c4 = FUN_0040b720((int *)&DAT_0053862c);
  _DAT_005386c8 = FUN_0040b720((int *)&DAT_00538630);
  DAT_00538790 = FUN_0040b720((int *)&DAT_00538634);
  DAT_005387d4 = FUN_0040b720((int *)&DAT_00538638);
  FUN_004c1ffb();
  DAT_00538708 = (uint *)FUN_0040b720((int *)&DAT_0053863c);
  DVar2 = GetTickCount();
  *DAT_00538708 = DVar2 >> 4;
  _DAT_005385d0 = FUN_0040b720((int *)&DAT_00538640);
  _DAT_005387b8 = FUN_0040b720((int *)&DAT_00538644);
  _DAT_005387c4 = FUN_0040b720((int *)&DAT_00538648);
  _DAT_005387e0 = FUN_0040b720((int *)&DAT_0053864c);
  DAT_00538770 = (uint *)FUN_0040b720((int *)&DAT_00538650);
  uVar3 = FUN_004596c1();
  *DAT_00538770 = uVar3;
  DAT_005387b4 = (undefined4 *)FUN_0040b720((int *)&DAT_00538654);
  *DAT_005387b4 = 0;
  DAT_00538548 = (undefined1 *)FUN_0040b720((int *)&DAT_00538658);
  *DAT_00538548 = 0x80;
  DAT_005385b0 = FUN_0040b720((int *)&DAT_0053865c);
  DAT_00538714 = (undefined2 *)FUN_0040b720((int *)&DAT_00538660);
  *DAT_00538714 = 0;
  _DAT_005386f8 = (undefined1 *)FUN_0040b720((int *)&DAT_00538664);
  *_DAT_005386f8 = 0;
  DAT_00538560 = (undefined4 *)FUN_0040b720((int *)&DAT_00538668);
  DVar2 = GetSysColor(0xd);
  DAT_00528228 = CONCAT22((ushort)(byte)(DVar2 >> 8) << 8,(short)DVar2 << 8);
  DAT_0052822c = (ushort)(byte)(DVar2 >> 0x10) << 8;
  psVar1 = (short *)(DAT_00538560 + 1);
  *DAT_00538560 = DAT_00528228;
  *psVar1 = DAT_0052822c;
  DAT_00538778 = FUN_0040b720((int *)&DAT_0053866c);
  _DAT_005386d0 = FUN_0040b720((int *)&DAT_00538670);
  _DAT_005386e4 = FUN_0040b720((int *)&DAT_00538674);
  _DAT_00538780 = FUN_0040b720((int *)&DAT_00538678);
  DAT_005386f4 = FUN_0040b720((int *)&DAT_0053867c);
  DAT_005387dc = FUN_0040b720((int *)&DAT_00538680);
  DAT_005385d8 = (undefined2 *)FUN_0040b720((int *)&DAT_00538684);
  *DAT_005385d8 = 0;
  DAT_005387c8 = FUN_0040b720((int *)&DAT_00538688);
  DAT_0053878c = FUN_0040b720((int *)&DAT_0053868c);
  DAT_005385b4 = FUN_0040b720((int *)&DAT_00538690);
  DAT_005385d4 = (undefined4 *)FUN_0040b720((int *)&DAT_00538694);
  *DAT_005385d4 = &DAT_00537f70;
  DAT_005387a4 = FUN_0040b720((int *)&DAT_00538698);
  DAT_005387a8 = FUN_0040b720((int *)&DAT_0053869c);
  DAT_005385c8 = FUN_0040b720((int *)&DAT_005386a0);
  DAT_005387d0 = FUN_0040b720((int *)&DAT_005386a4);
  DAT_0053854c = FUN_0040b720((int *)&DAT_005386a8);
  _DAT_005386e8 = FUN_0040b720((int *)&DAT_005386ac);
  _DAT_005386e0 = FUN_0040b720((int *)&DAT_005386b0);
  DAT_005387e4 = (undefined4 *)FUN_0040b720((int *)&DAT_005386b4);
  *DAT_005387e4 = 0;
  FUN_0040b720((int *)&DAT_005386b8);
  DAT_005386ec = FUN_0040b720((int *)&DAT_005386bc);
  DAT_005386f0 = FUN_0040b720((int *)&DAT_005386c0);
  _DAT_005385b8 = FUN_0040b720((int *)&DAT_005386c4);
  FUN_0040bea6();
  FUN_004e9a17();
  FUN_00467d0b();
  FUN_004596cb();
  if (DAT_005387c0 < 3) {
    uVar3 = CONCAT22(extraout_var,1);
  }
  else {
    uVar3 = CONCAT22(extraout_var,2);
    if ((DAT_005387a0 & 0xc2) == 0) {
      uVar3 = -(uint)((DAT_005387a0 & 1) == 0) & 0xffff0003;
    }
  }
  return uVar3;
}


