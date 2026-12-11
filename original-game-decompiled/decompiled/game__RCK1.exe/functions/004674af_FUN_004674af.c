
/* ==== FUN_004674af @ 004674af ==== 
 * signature: undefined4 __stdcall FUN_004674af(int * param_1, int * param_2, int param_3)
 * body: 004674af-0046750b
 */

undefined4 FUN_004674af(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar3 = FUN_00466dcb(param_1,param_2);
  if (iVar3 == -1) {
    uVar4 = 0;
  }
  else {
    iVar2 = *param_1;
    puVar5 = (undefined4 *)(param_3 + -4);
    puVar6 = (undefined4 *)
             ((*(int *)(iVar2 + 8) + 0x18) * iVar3 + *(int *)(iVar2 + 0x54) + *(int *)(iVar2 + 0x58)
              + 0x14 + iVar2);
    puVar1 = (undefined4 *)
             ((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 0x58) & 0xfffffffcU) + (int)puVar6);
    while (puVar6 < puVar1) {
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
      *puVar5 = *puVar6;
    }
    uVar4 = 1;
  }
  return uVar4;
}


