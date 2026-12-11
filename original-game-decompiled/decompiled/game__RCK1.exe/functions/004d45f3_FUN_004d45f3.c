
/* ==== FUN_004d45f3 @ 004d45f3 ==== 
 * signature: undefined __stdcall FUN_004d45f3(undefined2 * param_1, short param_2, ushort param_3, short param_4)
 * body: 004d45f3-004d4691
 */

void FUN_004d45f3(undefined2 *param_1,short param_2,ushort param_3,short param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 *local_8;
  
  local_8 = param_1;
  if (param_2 < 0) {
    if (param_4 != 0) {
      while( true ) {
        puVar2 = local_8;
        for (uVar1 = (uint)param_3; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
        param_4 = param_4 + -1;
        if (param_4 == 0) break;
        local_8 = (undefined2 *)((int)local_8 - (int)-param_2);
      }
    }
  }
  else if (param_4 != 0) {
    while( true ) {
      puVar2 = local_8;
      for (uVar1 = (uint)param_3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      param_4 = param_4 + -1;
      if (param_4 == 0) break;
      local_8 = (undefined2 *)((int)local_8 + (int)param_2);
    }
  }
  return;
}


