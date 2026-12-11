
/* ==== entry @ 1018:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1018:0054-1018:00e4
 */

/* WARNING: Removing unreachable block (ram,0x10180099) */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  DAT_1028_069c = 0x1028;
  uVar3 = unaff_CS;
  DAT_1028_069a = unaff_DI;
  DAT_1028_069e = in_CX;
  DAT_1028_06a0 = in_BX;
  DAT_1028_06a2 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  uVar3 = GETVERSION(uVar3);
  DAT_1028_06e8 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1028_06ec = (*pcVar1)();
  DAT_1028_06ea = CONCAT11((char)DAT_1028_06ec,(char)((uint)DAT_1028_06ec >> 8));
  DAT_1028_06ef = 0;
  FUN_1018_020a();
  FUN_1018_0312();
  DAT_1028_06a4 = DAT_1028_06a4 + '\x01';
  FUN_1018_01de();
  return;
}


