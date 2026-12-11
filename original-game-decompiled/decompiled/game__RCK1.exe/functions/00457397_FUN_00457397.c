
/* ==== FUN_00457397 @ 00457397 ==== 
 * signature: undefined4 __stdcall FUN_00457397(int * param_1, uint * param_2)
 * body: 00457397-004573ff
 */

undefined4 FUN_00457397(int *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [16];
  ushort local_c;
  ushort local_a;
  
  iVar1 = *param_1;
  uVar2 = 0;
  if (iVar1 == 1) {
    *param_2 = (uint)DAT_00537ad4;
  }
  else if (iVar1 == 2) {
    *param_2 = (uint)*(ushort *)(param_1[2] + 0xe);
  }
  else if (iVar1 == 3) {
    GetObjectA((HANDLE)param_1[2],0x18,local_1c);
    *param_2 = (uint)local_c * (uint)local_a;
  }
  else {
    uVar2 = 0x800407d4;
  }
  return uVar2;
}


