
/* ==== FUN_004e8a5d @ 004e8a5d ==== 
 * signature: short __stdcall FUN_004e8a5d(int * param_1, int param_2, uint * param_3, int param_4)
 * body: 004e8a5d-004e8b0d
 */

short FUN_004e8a5d(int *param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_c;
  short local_6;
  
  local_6 = 0;
  iVar1 = FUN_0045a023(param_1,param_2);
  iVar2 = FUN_0045a023((int *)param_3,param_4);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
  puVar7 = (undefined4 *)(iVar1 + 0x14);
  puVar8 = (undefined4 *)(iVar2 + 0x14);
  for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar1 + 8);
  uVar3 = FUN_004e9093(param_1,param_2);
  if (0 < (int)uVar3) {
    iVar1 = 0;
    do {
      puVar6 = (uint *)0x0;
      uVar4 = FUN_004e9167(param_1,param_2,iVar1,&local_c);
      if ((short)uVar4 == 0) {
        puVar6 = FUN_004e932a(param_1,param_2,iVar1);
      }
      local_6 = FUN_004e89ca(param_3,param_4,local_c,puVar6);
      if (puVar6 != (uint *)0x0) {
        FUN_0050472d(puVar6);
      }
    } while ((local_6 == 0) && (iVar1 = iVar1 + 1, iVar1 < (int)uVar3));
  }
  return local_6;
}


