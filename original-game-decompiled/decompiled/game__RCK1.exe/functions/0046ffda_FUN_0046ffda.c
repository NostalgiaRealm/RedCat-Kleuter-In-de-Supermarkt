
/* ==== FUN_0046ffda @ 0046ffda ==== 
 * signature: undefined __stdcall FUN_0046ffda(char param_1, char param_2)
 * body: 0046ffda-00470069
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046ffda(char param_1,char param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int local_c;
  uint *local_8;
  
  if (param_1 == '\0') {
    uVar1 = 0xffff;
  }
  else {
    FUN_00471d27((byte *)&local_c);
    if ((local_c != 8) || ((int)local_8 < 0x2b)) {
      FUN_00471cad(2);
      FUN_004834fe(local_c,local_8);
      return;
    }
    uVar1 = (ushort)local_8;
  }
  FUN_0046ecd5(uVar1);
  if (param_1 != '\0') {
    uVar2 = FUN_0046e848(DAT_00535cc4,DAT_00535ca6,'\0');
    DAT_00535ca6 = (short)uVar2;
    FUN_0047170c(DAT_00535c72);
    _DAT_00535cbc = *(undefined2 *)(DAT_00535c72 + 0x16);
  }
  FUN_0046ff19(param_2);
  return;
}


