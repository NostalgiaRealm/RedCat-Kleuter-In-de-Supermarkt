
/* ==== FUN_1001a78b @ 1001a78b ==== 
 * signature: undefined __cdecl FUN_1001a78b(int param_1, int param_2, byte * param_3)
 * body: 1001a78b-1001a7cf
 */

void __cdecl FUN_1001a78b(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18 + (param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  *piVar1 = *piVar1 + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_10024c3c = DAT_10024c3c + 1, DAT_10024c3c == 0x20)) {
    FUN_1001a672(0x10);
  }
  return;
}


