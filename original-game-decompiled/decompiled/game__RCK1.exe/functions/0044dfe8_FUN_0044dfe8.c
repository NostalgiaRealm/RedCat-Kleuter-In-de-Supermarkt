
/* ==== FUN_0044dfe8 @ 0044dfe8 ==== 
 * signature: bool __stdcall FUN_0044dfe8(undefined4 * param_1)
 * body: 0044dfe8-0044e03c
 */

bool FUN_0044dfe8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_12c [4];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int local_a;
  
  iVar1 = FUN_0044f9a6();
  piVar2 = (int *)FUN_00508130(iVar1);
  local_a = 0;
  local_128 = *param_1;
  uStack_124 = param_1[1];
  uStack_120 = param_1[2];
  uStack_11c = param_1[3];
  (**(code **)(*piVar2 + 0x14))(piVar2,FUN_0044dfba,local_12c);
  (**(code **)(*piVar2 + 8))(piVar2);
  return (bool)('\x01' - (local_a == 0));
}


