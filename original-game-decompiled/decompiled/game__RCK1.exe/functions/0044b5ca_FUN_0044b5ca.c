
/* ==== FUN_0044b5ca @ 0044b5ca ==== 
 * signature: undefined1 __stdcall FUN_0044b5ca(undefined4 * param_1, int * param_2)
 * body: 0044b5ca-0044b637
 */

undefined1 FUN_0044b5ca(undefined4 *param_1,int *param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  ushort local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_c = (ushort)*param_1;
  local_a = (undefined2)param_1[1];
  uVar2 = 0;
  local_8 = (undefined2)param_1[2];
  local_6 = (undefined2)param_1[3];
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_004dd817(&local_c);
    if ((char)uVar1 == '\0') {
      if (((*(byte *)(*param_2 + 1) & 0x40) == 0) &&
         ((*(byte *)(*(short *)((int)param_2 + 0x1a) * 0x14 + 0x552b + param_2[4]) & 0x80) == 0)) {
        FUN_004330c2(&local_c);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


