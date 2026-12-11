
/* ==== FUN_0044c89c @ 0044c89c ==== 
 * signature: int __stdcall FUN_0044c89c(int * param_1, int * param_2, int * param_3, int * param_4, uint param_5, byte * param_6, HRGN param_7)
 * body: 0044c89c-0044ca6f
 */

int FUN_0044c89c(int *param_1,int *param_2,int *param_3,int *param_4,uint param_5,byte *param_6,
                HRGN param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  short local_a4 [62];
  tagRECT local_28;
  undefined4 local_18;
  int *local_14;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  
  if (((*param_1 != 2) || (*param_2 != 2)) ||
     ((((*(byte *)(param_2 + 5) & 4) == 0 && (param_5 == 0)) &&
      ((param_6 == (byte *)0x0 || (iVar1 = FUN_0044c821((char *)param_6), iVar1 != 0)))))) {
    iVar1 = FUN_00457400(param_1,param_2,param_3,param_4,param_7);
    return iVar1;
  }
  if ((*(byte *)(param_1 + 5) & 8) == 0) {
    FUN_004ca97a((int *)&DAT_00528fcc,(int *)param_1[2],param_1[3]);
    puVar2 = DAT_00528fcc;
  }
  else {
    puVar2 = (undefined4 *)FUN_00465ea3(param_1[6]);
  }
  if (param_7 != (HRGN)0x0) {
    if (DAT_00528fd4 == (uint *)0x0) {
      DAT_00528fd4 = (uint *)FUN_004db622(0,0,0,0);
    }
    if (DAT_00528fd4 != (uint *)0x0) {
      *(HRGN *)(*DAT_00528fd4 + 10) = param_7;
      FUN_004d82df((int *)DAT_00528fd4,&local_28);
    }
  }
  if (((param_2[5] & 4U) != 0) && (puVar2 != (undefined4 *)0x0)) {
    FUN_00429123(&DAT_00532b6e,&local_28.right);
    puVar4 = (uint *)0x0;
    if (param_7 != (HRGN)0x0) {
      puVar4 = DAT_00528fd4;
    }
    iVar1 = FUN_0044c0b7(puVar2,*(undefined4 **)(DAT_00532b74 + 2),param_3,param_4,param_5,param_6,
                         puVar4);
    FUN_00429177(&DAT_00532b6e,&local_28.right);
    return iVar1;
  }
  if ((param_2[5] & 8U) == 0) {
    FUN_004ca97a((int *)&DAT_00528fd0,(int *)param_2[2],param_2[3]);
    piVar3 = DAT_00528fd0;
  }
  else {
    piVar3 = (int *)FUN_00465ea3(param_2[6]);
  }
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  local_10 = *(undefined2 *)(*piVar3 + 4);
  local_e = *(undefined4 *)(*piVar3 + 6);
  local_a = *(undefined4 *)(*piVar3 + 10);
  local_14 = piVar3;
  FUN_004680ca(&local_18,&local_e,*(short *)(*piVar3 + 0x20),*(int **)(*piVar3 + 0x2a),local_a4,'\0'
              );
  puVar4 = (uint *)0x0;
  if (param_7 != (HRGN)0x0) {
    puVar4 = DAT_00528fd4;
  }
  iVar1 = FUN_0044c0b7(puVar2,piVar3,param_3,param_4,param_5,param_6,puVar4);
  FUN_0046818b(local_a4);
  return iVar1;
}


