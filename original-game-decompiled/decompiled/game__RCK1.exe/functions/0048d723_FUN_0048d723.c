
/* ==== FUN_0048d723 @ 0048d723 ==== 
 * signature: undefined4 __stdcall FUN_0048d723(int * param_1, char param_2, short param_3, int * param_4)
 * body: 0048d723-0048d875
 */

undefined4 FUN_0048d723(int *param_1,char param_2,short param_3,int *param_4)

{
  bool bVar1;
  short sVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar3;
  byte local_110 [264];
  int local_8;
  
  sVar2 = *(short *)(*param_1 + 8);
  if (param_3 == 0xa5) {
    if (param_2 == '\0') {
      FUN_004936de(sVar2,local_110);
      iVar3 = FUN_004830ff(param_4,local_110);
    }
    else {
      bVar1 = FUN_004826b9(param_4);
      iVar3 = CONCAT31(extraout_var,bVar1);
      if (bVar1) {
        FUN_004830b6((undefined4 *)param_4[1],local_110);
        iVar3 = FUN_004936ee(sVar2,local_110);
      }
    }
    goto LAB_0048d86c;
  }
  if (param_3 == 0xd8) {
    if (param_2 != '\0') {
      iVar3 = FUN_00482616(0x39);
      goto LAB_0048d86c;
    }
    *param_4 = 4;
  }
  else {
    if (param_3 == 0x167) {
      if (param_2 == '\0') {
        FUN_004936fe(sVar2,local_110);
        iVar3 = FUN_004830ff(param_4,local_110);
      }
      else {
        bVar1 = FUN_004826b9(param_4);
        iVar3 = CONCAT31(extraout_var_00,bVar1);
        if (bVar1) {
          FUN_004830b6((undefined4 *)param_4[1],local_110);
          iVar3 = FUN_00493739(sVar2,local_110);
        }
      }
      goto LAB_0048d86c;
    }
    if (param_3 != 0x213) {
      return (uint)(uint3)(int3)(char)((ushort)param_3 >> 8) << 8;
    }
    if (param_2 != '\0') {
      bVar1 = FUN_004827d7(param_4,&local_8);
      iVar3 = CONCAT31(extraout_var_01,bVar1);
      if (bVar1) {
        iVar3 = FUN_0049378c(sVar2,(short)param_4[1]);
      }
      goto LAB_0048d86c;
    }
    *param_4 = 4;
    iVar3 = FUN_00493751(sVar2);
    sVar2 = (short)iVar3;
  }
  iVar3 = (int)sVar2;
  param_4[1] = iVar3;
LAB_0048d86c:
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


