
/* ==== FUN_0040d7fb @ 0040d7fb ==== 
 * signature: undefined __stdcall FUN_0040d7fb(HMODULE param_1, undefined4 param_2)
 * body: 0040d7fb-0040d8c4
 */

void FUN_0040d7fb(HMODULE param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  uchar local_364 [256];
  uchar local_264 [256];
  byte local_164 [260];
  uchar local_60 [84];
  CHAR local_c [4];
  uchar local_8 [4];
  
  DAT_00538798 = param_1;
  DAT_0053870c = 0;
  uVar2 = 0;
  do {
    uVar1 = (short)uVar2 + 1;
    LoadStringA(DAT_00538798,uVar2 * 2 + 0x500,local_c,4);
    (&DAT_00528346)[uVar2 * 0x48] = local_c[0];
    LoadStringA(DAT_00538798,uVar2 * 2 + 0x501,&DAT_00528348 + uVar2 * 0x48,0x40);
    uVar2 = (uint)uVar1;
  } while (uVar1 < 2);
  FUN_0040b914(&DAT_00528418,&DAT_00528340);
  GetModuleFileNameA(param_1,(LPSTR)local_164,0x104);
  FUN_0050fca0(local_164,local_8,local_364,local_60,local_264);
  FUN_0040d312((LPCSTR)local_60,param_2);
  return;
}


