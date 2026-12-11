
/* ==== FUN_004236a9 @ 004236a9 ==== 
 * signature: int __stdcall FUN_004236a9(int param_1, int param_2, int * param_3, undefined4 param_4, int * param_5, undefined4 param_6)
 * body: 004236a9-004237a8
 */

int FUN_004236a9(int param_1,int param_2,int *param_3,undefined4 param_4,int *param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_38 [16];
  int local_28;
  undefined4 local_24 [5];
  int local_10;
  int *local_c;
  char local_5;
  
  local_5 = '\0';
  local_c = (int *)0x0;
  iVar1 = (**(code **)(*param_5 + 0xc))(param_5,0,0);
  if (iVar1 == 0) {
    local_5 = '\x01';
    puVar4 = (undefined4 *)(param_2 * 10 + **(int **)(param_1 + 0x9c));
    if (*(short *)((int)puVar4 + 2) == 0) {
      iVar1 = FUN_004b6ca8(0xcb);
    }
    else {
      uVar2 = FUN_0041296a(puVar4,local_24,&local_28,&local_c);
      iVar1 = FUN_004b6ca8((short)uVar2);
      if (iVar1 == 0) {
        local_24[0] = param_6;
        if (local_c == (int *)0x0) {
          local_10 = 0;
        }
        else {
          local_10 = *local_c + 6;
        }
        iVar1 = (**(code **)(*param_3 + 0xc))(param_3,param_5,param_4,local_24,local_38);
        if (iVar1 == 0) {
          do {
            iVar1 = (**(code **)(*param_3 + 0x10))(param_3,param_5,local_24,local_38);
          } while (iVar1 == 0);
          if (iVar1 == -0x7ffbfbb4) {
            iVar1 = (**(code **)(*param_3 + 0x14))(param_3,param_5,local_24,local_38);
          }
          else {
            (**(code **)(*param_3 + 0x18))(param_3);
          }
        }
      }
    }
  }
  if (local_5 != '\0') {
    iVar3 = (**(code **)(*param_5 + 0x10))(param_5);
    if (iVar1 == 0) {
      iVar1 = iVar3;
    }
  }
  return iVar1;
}


