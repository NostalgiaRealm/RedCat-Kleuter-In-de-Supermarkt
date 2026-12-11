
/* ==== FUN_00503e12 @ 00503e12 ==== 
 * signature: int __stdcall FUN_00503e12(int param_1, int * param_2, undefined4 param_3)
 * body: 00503e12-00503eed
 */

int FUN_00503e12(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  CHAR local_50 [64];
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_00524700,&local_c);
  if (iVar2 == 0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  else {
    FUN_00506ff0(s_callback_isn_t_ready_yet__0052c540);
  }
  iVar2 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_00525460,&DAT_00525240,&local_8);
  if (iVar2 == 0) {
    iVar2 = LoadStringA(DAT_00538798,0xc1d,local_50,0x40);
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,local_50,0,&DAT_0052978c);
      if (iVar2 == 0) {
        local_10 = 1000;
        iVar2 = (**(code **)(*local_8 + 0x18))(local_8,3,&local_10,0,s_Speed_00529784);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&DAT_00525200,0x10,s_Formats_0052977c);
        }
      }
    }
  }
  return iVar2;
}


