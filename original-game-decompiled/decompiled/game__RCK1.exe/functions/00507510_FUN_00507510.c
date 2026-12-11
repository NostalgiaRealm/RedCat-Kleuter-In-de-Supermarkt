
/* ==== FUN_00507510 @ 00507510 ==== 
 * signature: int __cdecl FUN_00507510(undefined4 param_1, int * param_2, int * param_3)
 * body: 00507510-005075e4
 */

int __cdecl FUN_00507510(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *unaff_ESI;
  int *piVar2;
  undefined1 *puStack_24;
  undefined4 *puVar3;
  undefined4 **ppuVar4;
  undefined4 uStack_10;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 *local_4;
  
  puStack_24 = (undefined1 *)0x507524;
  iVar1 = FUN_00507030(param_3,(int *)&DAT_005246b0);
  if (iVar1 != 0) {
    return -0x7ffbfffb;
  }
  ppuVar4 = &local_4;
  puVar3 = &local_8;
  puStack_24 = local_c;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x28))(param_2);
    iVar1 = FUN_005093a0(param_2,puStack_24,puVar3,ppuVar4,param_3,local_8,(int *)unaff_ESI[4],
                         unaff_ESI[3],local_4);
    (**(code **)(*param_2 + 0x2c))(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    piVar2 = &DAT_005246d0;
    iVar1 = (**(code **)(*param_2 + 0x20))(param_2,param_3,&DAT_005246d0,&puStack_24);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,0,unaff_ESI,uStack_10);
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}


