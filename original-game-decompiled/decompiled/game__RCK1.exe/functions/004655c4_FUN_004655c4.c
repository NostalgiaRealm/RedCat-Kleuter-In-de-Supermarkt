
/* ==== FUN_004655c4 @ 004655c4 ==== 
 * signature: undefined4 __stdcall FUN_004655c4(int param_1, int * param_2)
 * body: 004655c4-0046573a
 */

undefined4 FUN_004655c4(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  *param_2 = 0;
  if (param_1 == 0x76657273) {
    *param_2 = 1;
  }
  else if (param_1 == 0x6d616368) {
    *param_2 = 0xb;
  }
  else if (param_1 == 0x73797376) {
    *param_2 = 0x605;
  }
  else if (param_1 == 0x70726f63) {
    *param_2 = 4;
  }
  else if (param_1 == 0x66707520) {
    *param_2 = ((DAT_005387a0 & 0x400) == 0) - 1;
  }
  else if (param_1 == 0x71642020) {
    *param_2 = 0x200;
  }
  else if (param_1 == 0x6b626420) {
    *param_2 = 4;
  }
  else if (param_1 == 0x61746c6b) {
    *param_2 = 0;
  }
  else if (param_1 == 0x68647772) {
    *param_2 = 0;
  }
  else if (param_1 == 0x73637269) {
    *param_2 = 1;
  }
  else if (param_1 == 0x6f732020) {
    *param_2 = 0;
  }
  else if (param_1 == 0x74652020) {
    *param_2 = 1;
  }
  else if (param_1 == 0x65766e74) {
    *param_2 = 0;
  }
  else if (param_1 == 0x6564746e) {
    *param_2 = 0;
  }
  else if (param_1 == 0x68656c70) {
    *param_2 = 0;
  }
  else if (param_1 == 0x616c6973) {
    *param_2 = 0;
  }
  else if (param_1 == 0x666f6c64) {
    *param_2 = 0;
  }
  else if (param_1 == 0x706f7021) {
    *param_2 = 0;
  }
  else if (param_1 == 0x666f6e74) {
    *param_2 = 0;
  }
  else {
    uVar1 = 0xea52;
  }
  return uVar1;
}


