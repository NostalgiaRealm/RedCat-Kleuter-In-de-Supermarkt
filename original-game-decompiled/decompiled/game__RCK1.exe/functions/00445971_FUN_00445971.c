
/* ==== FUN_00445971 @ 00445971 ==== 
 * signature: undefined4 __stdcall FUN_00445971(int param_1, byte * param_2, int param_3)
 * body: 00445971-00445a23
 */

undefined4 FUN_00445971(int param_1,byte *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte local_10c [264];
  
  if (param_1 == 1) {
    uVar1 = FUN_0044b988(s_Projector_00528fb8,(char *)param_2,param_3);
  }
  else if (param_1 == 4) {
    FUN_004ba899(&DAT_00532c62,local_10c,0x104);
    uVar1 = FUN_0044b9bc(local_10c,param_2,param_3);
  }
  else if (param_1 == 5) {
    uVar1 = FUN_0044b988(s_Director_00528528,(char *)param_2,param_3);
  }
  else if (param_1 == 6) {
    iVar2 = FUN_004fcded(&DAT_00532c62,local_10c);
    if (iVar2 == 0) {
      uVar1 = 0x80040014;
      *param_2 = 0;
    }
    else {
      uVar1 = FUN_0044b9bc(local_10c,param_2,param_3);
    }
  }
  else {
    uVar1 = 0x80040013;
  }
  return uVar1;
}


