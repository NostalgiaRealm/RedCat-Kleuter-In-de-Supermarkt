
/* ==== FUN_10002090 @ 10002090 ==== 
 * signature: undefined __stdcall FUN_10002090(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10002090-100020e9
 */

void FUN_10002090(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puStack_c;
  int *piStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = &param_3;
  piStack_8 = (int *)&DAT_1000d220;
  puStack_c = &DAT_1000d230;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3);
  if (iVar1 == 0) {
    (**(code **)(*piStack_8 + 0x18))
              (piStack_8,9,s_xtra_DirectSound_new_object_me___10010030,0,s_msgTable_100106cc);
  }
  puStack_c = (undefined *)CONCAT31(puStack_c._1_3_,1);
  (**(code **)(*piStack_8 + 0x18))(piStack_8,6,&puStack_c,1,s_safeForShockwave_100106b8);
  return;
}


