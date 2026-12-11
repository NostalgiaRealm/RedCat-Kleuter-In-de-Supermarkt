
/* ==== FUN_00438ce4 @ 00438ce4 ==== 
 * signature: undefined4 __stdcall FUN_00438ce4(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, uint * param_5)
 * body: 00438ce4-00438dc9
 */

undefined4
FUN_00438ce4(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint *param_5)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined2 uVar5;
  undefined2 extraout_var_00;
  undefined1 local_110 [264];
  int local_8;
  
  bVar2 = false;
  *param_5 = 0;
  FUN_004bb157(param_1,local_110,0x104);
  local_8 = 0;
  sVar3 = FUN_004e0921(param_1,param_5);
  if (sVar3 == 0) {
    bVar1 = FUN_004bbf9a(param_1);
    if (bVar1) {
      sVar3 = FUN_004e09ba(*param_5,&local_8);
      if (sVar3 != 0) goto LAB_00438dac;
      bVar2 = FUN_004e0dc4(*param_5);
      iVar4 = CONCAT31(extraout_var,bVar2);
      if (!bVar2) {
        bVar2 = true;
        goto LAB_00438d55;
      }
      sVar3 = -0x2d;
    }
    else {
LAB_00438d55:
      iVar4 = FUN_004e0c09(*param_5);
      if ((param_2 - local_8) + 0x800 < iVar4) {
        if (bVar2) {
          sVar3 = FUN_004e0dab(*param_5);
          if (sVar3 != 0) goto LAB_00438dac;
        }
        sVar3 = FUN_004e0bd2(*param_5);
        if (sVar3 != 0) goto LAB_00438dac;
        FUN_004e0b56(*param_5,'\x03');
        iVar4 = FUN_004e0a5a(*param_5);
        sVar3 = (short)iVar4;
      }
      else {
        sVar3 = -0x22;
      }
    }
    uVar5 = (undefined2)((uint)iVar4 >> 0x10);
    if (sVar3 == 0) goto LAB_00438dbe;
  }
LAB_00438dac:
  uVar5 = 0;
  if (*param_5 != 0) {
    FUN_004e0719(*param_5);
    uVar5 = extraout_var_00;
  }
  *param_5 = 0;
LAB_00438dbe:
  return CONCAT22(uVar5,sVar3);
}


