
/* ==== FUN_00414ee2 @ 00414ee2 ==== 
 * signature: short __stdcall FUN_00414ee2(int * param_1, char param_2, char * param_3)
 * body: 00414ee2-00415019
 */

short FUN_00414ee2(int *param_1,char param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_128;
  short local_124;
  int local_10;
  undefined4 local_c;
  char local_5;
  
  local_5 = '\0';
  sVar2 = 0;
  iVar3 = FUN_004ed2b6(param_1);
  if (iVar3 == 0) {
    iVar3 = FUN_004ed1db(param_1);
    uVar4 = FUN_00416997((short)((uint)iVar3 >> 0x10),(short)iVar3);
    while (iVar3 != -1) {
      local_c._0_2_ = (short)uVar4;
      if ((((0 < (short)local_c) && ((short)local_c <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
          (local_c._2_2_ = (short)(uVar4 >> 0x10), 0 < local_c._2_2_)) &&
         (local_c._2_2_ <=
          *(short *)(*(short *)((short)local_c * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                    *DAT_0052b1c0))) {
        local_c = uVar4;
        piVar5 = (int *)FUN_00417827(uVar4);
        sVar2 = FUN_00415190(piVar5,local_c,'\x01',&local_5);
        if (sVar2 != 0) break;
        uVar4 = local_c;
        if (local_5 == '\0') {
          if ((param_2 != '\0') && (cVar1 = FUN_0041532a(piVar5), cVar1 != '\0')) {
            uVar4 = FUN_00415554(piVar5,local_c,&local_128);
            sVar2 = (short)uVar4;
            if ((sVar2 == 0) &&
               ((local_124 == 4 && (FUN_00415774(piVar5,&local_10), local_10 == 0)))) {
              sVar2 = FUN_00414acf(piVar5,local_c);
            }
          }
          break;
        }
      }
      local_c = uVar4;
      iVar3 = FUN_004ed203(param_1,iVar3);
      uVar4 = FUN_00416997((short)((uint)iVar3 >> 0x10),(short)iVar3);
    }
  }
  else {
    local_5 = '\x01';
  }
  *param_3 = local_5;
  return sVar2;
}


