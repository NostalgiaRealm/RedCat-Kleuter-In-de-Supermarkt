
/* ==== FUN_100027ba @ 100027ba ==== 
 * signature: undefined __cdecl FUN_100027ba(int param_1)
 * body: 100027ba-10002821
 */

void __cdecl FUN_100027ba(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_100031e1();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_10009b0c != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_10009afc + 4))) &&
        (DAT_10009b0c <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_10009afc)) {
      PTR_DAT_10009afc = (undefined *)piVar1;
    }
  }
  return;
}


