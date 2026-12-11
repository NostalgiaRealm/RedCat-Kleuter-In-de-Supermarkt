
/* ==== FUN_00482ede @ 00482ede ==== 
 * signature: undefined __stdcall FUN_00482ede(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00482ede-00483029
 */

void FUN_00482ede(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte local_10c;
  byte local_10b [263];
  
  switch(*param_1) {
  case 0:
    FUN_00505281(&local_10c,0x109,1);
    FUN_00502d11(param_2,param_3,local_10b);
    return;
  case 1:
    pbVar1 = &DAT_0052a3dc;
    break;
  case 2:
    FUN_00505281(&local_10c,0x109,2);
    FUN_00502d11(param_2,param_3,local_10b);
    return;
  case 3:
    FUN_00505281(&local_10c,0x109,3);
    pbVar1 = local_10b;
    break;
  case 4:
    pbVar1 = &DAT_0052a3d8;
    break;
  case 5:
    FUN_00505281(&local_10c,0x109,0x33);
    pbVar1 = local_10b;
    break;
  case 6:
    (**(code **)(**(int **)param_1[1] + 0x10))((undefined4 *)param_1[1],param_2,param_3);
    return;
  default:
    FUN_00502d11(param_2,param_3,(byte *)s_<_d__x>_0052a3c8);
    return;
  case 8:
    FUN_00482d7d(DAT_00535d16,(short)param_1[1],&local_10c);
    pbVar1 = &DAT_0052a3d0;
    break;
  case 9:
    FUN_00482e7a((int *)param_1[1],&local_10c);
    pbVar1 = &DAT_0052a3d4;
  }
  FUN_00502d11(param_2,param_3,pbVar1);
  return;
}


