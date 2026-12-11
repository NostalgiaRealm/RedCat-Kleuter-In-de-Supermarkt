
/* ==== FUN_004f8ff1 @ 004f8ff1 ==== 
 * signature: undefined __stdcall FUN_004f8ff1(void)
 * body: 004f8ff1-004f913a
 */

void FUN_004f8ff1(void)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte local_22c [264];
  int local_124 [70];
  uint local_c;
  uint local_8;
  
  local_c = 0;
  __fpreset();
  FUN_00505281(local_22c,0x108,9);
  piVar5 = &DAT_00532c62;
  piVar6 = local_124;
  for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  FUN_004bb32b(local_124);
  FUN_004bb7c8(local_124,local_22c);
  FUN_004e0921(local_124,&local_8);
  if (local_8 != 0) {
    sVar1 = FUN_004e0a5a(local_8);
    if (sVar1 == 0) {
      FUN_004e09ba(local_8,&local_c);
      puVar2 = (uint *)FUN_0050471d(local_c,1);
      if (puVar2 != (uint *)0x0) {
        FUN_005050ac(puVar2);
        uVar3 = FUN_004e07a1(local_8,*puVar2,local_c);
        if ((short)uVar3 != 0) {
          FUN_00502caa((byte *)s_rawFile_Read__fname__p_err__d_0052c2d4);
        }
        FUN_004e0719(local_8);
        FUN_005050d2(puVar2);
        iVar4 = FUN_004914c3();
        if (iVar4 != 0) {
          puVar2 = (uint *)FUN_00491a11(DAT_0052f74a,iVar4,puVar2,5,0);
          if (puVar2 == (uint *)0x0) {
            FUN_004914d5(DAT_0052f74a,iVar4);
          }
          else {
            uVar3 = FUN_00491ea4(DAT_0052f74a,puVar2);
            if ((char)uVar3 == '\0') {
              FUN_00491af9(DAT_0052f74a,(int *)puVar2,0);
            }
          }
        }
      }
    }
    else {
      FUN_004e0719(local_8);
    }
  }
  return;
}


