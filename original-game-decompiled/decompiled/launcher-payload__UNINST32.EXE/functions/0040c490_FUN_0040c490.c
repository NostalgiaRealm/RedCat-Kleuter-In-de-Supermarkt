
/* ==== FUN_0040c490 @ 0040c490 ==== 
 * signature: undefined4 __cdecl FUN_0040c490(uint param_1, uint param_2, byte param_3)
 * body: 0040c490-0040c4c9
 */

undefined4 __cdecl FUN_0040c490(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00413598 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_00410dfa + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


