
/* ==== FUN_1000292c @ 1000292c ==== 
 * signature: int __cdecl FUN_1000292c(int * param_1, uint * param_2, uint param_3)
 * body: 1000292c-10002987
 */

int __cdecl FUN_1000292c(int *param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  
  bVar3 = (byte)((int *)*param_1)[1];
  piVar2 = (int *)*param_1;
  while (piVar1 = piVar2, (bVar3 & 3) == 1) {
    *param_1 = *piVar1;
    if (piVar1 == (int *)PTR_DAT_10009afc) {
      PTR_DAT_10009afc = (undefined *)param_1;
    }
    *param_2 = *param_2 + ((*(uint *)(*piVar1 + 4) & 0xfffffffc) - (piVar1[1] & 0xfffffffcU));
    *piVar1 = (int)DAT_10009b00;
    piVar2 = (int *)*param_1;
    DAT_10009b00 = piVar1;
    bVar3 = (byte)((int *)*param_1)[1];
  }
  return -(uint)(*param_2 < param_3);
}


