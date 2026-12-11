
/* ==== FUN_00463564 @ 00463564 ==== 
 * signature: undefined __stdcall FUN_00463564(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 00463564-00463633
 */

void FUN_00463564(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_50 [64];
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_c = 0x46586d70;
  local_10 = 0;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_00524ff0,&DAT_00525270,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_00524ff0,&DAT_00525280,&local_8);
    if (iVar1 == 0) {
      FUN_00463634(2,local_50,0x40);
      iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,local_50,0,&DAT_0052978c);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*local_8 + 0x18))(local_8,3,&local_10,0,s_Speed_00529784);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*local_8 + 0x18))(local_8,8,&DAT_00525000,0x10,s_Formats_0052977c);
          if (iVar1 == 0) {
            (**(code **)(*local_8 + 0x18))(local_8,8,&local_c,4,s_DirTypes_00529770);
          }
        }
      }
    }
  }
  return;
}


