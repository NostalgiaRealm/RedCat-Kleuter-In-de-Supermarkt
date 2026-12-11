
/* ==== FUN_0043eeb3 @ 0043eeb3 ==== 
 * signature: bool __stdcall FUN_0043eeb3(ushort param_1, undefined2 param_2)
 * body: 0043eeb3-0043ef03
 */

bool FUN_0043eeb3(ushort param_1,undefined2 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00533aa0;
  uVar1 = *(ushort *)(DAT_00533aa0 + 1);
  if (param_1 < uVar1) {
    (*DAT_00533ab8)(*DAT_00533aa0,param_1,CONCAT22(param_2,param_2));
    *(undefined4 *)((uint)param_1 * 0x124 + 0x1e + (int)puVar2) = 0;
    FUN_0043d2dd();
  }
  return param_1 < uVar1;
}


