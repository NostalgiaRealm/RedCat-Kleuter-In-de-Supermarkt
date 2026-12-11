
/* ==== FUN_00426914 @ 00426914 ==== 
 * signature: uint * __stdcall FUN_00426914(int param_1, int param_2)
 * body: 00426914-00426a1d
 */

uint * FUN_00426914(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  undefined **ppuVar3;
  uint *puVar4;
  
  puVar4 = (uint *)0x0;
  FUN_00426567(param_1);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 != 0) goto LAB_00426a00;
  piVar2 = (int *)FUN_0042645d(param_1,param_2);
  if ((piVar2[2] == -1) &&
     ((param_1 == 0 ||
      ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))))) {
LAB_004269fb:
    if (sVar1 == 0) goto LAB_00426a08;
  }
  else {
    if (*(int *)(param_1 + 0xe) == 0) {
      sVar1 = 0xca;
      goto LAB_004269fb;
    }
    if (piVar2[4] != 0) {
      sVar1 = 0;
      if ((*(byte *)(piVar2 + 3) & 0x20) != 0) {
        sVar1 = FUN_004279a5(param_1,param_2,(int)piVar2,'\x01');
      }
      puVar4 = (uint *)piVar2[4];
      piVar2[4] = 0;
      *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) & 0xbf;
LAB_004269ee:
      FUN_004276d5(param_1,piVar2[1] + 8);
      goto LAB_004269fb;
    }
    *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x80;
    ppuVar3 = FUN_004266c4(*piVar2);
    puVar4 = (uint *)(*(code *)*ppuVar3)(param_1,*piVar2,piVar2[1]);
    if (puVar4 == (uint *)0x0) {
      sVar1 = DAT_0052c568;
      if (DAT_0052c568 == 0) {
        sVar1 = 0xd1;
        goto LAB_004269fb;
      }
    }
    else {
      sVar1 = (*(code *)ppuVar3[3])(param_1,puVar4,param_2,piVar2[1],piVar2[2]);
      if (sVar1 == 0) goto LAB_004269ee;
    }
  }
LAB_00426a00:
  FUN_0050472d(puVar4);
  puVar4 = (uint *)0x0;
LAB_00426a08:
  *(short *)(param_1 + 0x80) = sVar1;
  FUN_0042658d(param_1);
  return puVar4;
}


