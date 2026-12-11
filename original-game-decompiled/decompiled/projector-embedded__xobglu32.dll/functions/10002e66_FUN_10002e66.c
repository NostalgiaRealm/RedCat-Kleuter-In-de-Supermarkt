
/* ==== FUN_10002e66 @ 10002e66 ==== 
 * signature: undefined __cdecl FUN_10002e66(int param_1)
 * body: 10002e66-10002ecd
 */

void __cdecl FUN_10002e66(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_10003009();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_100061e4 != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_100061d4 + 4))) &&
        (DAT_100061e4 <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_100061d4)) {
      PTR_DAT_100061d4 = (undefined *)piVar1;
    }
  }
  return;
}


