
/* ==== FUN_00410172 @ 00410172 ==== 
 * signature: undefined4 __stdcall FUN_00410172(undefined4 * param_1, uint param_2)
 * body: 00410172-004101f3
 */

undefined4 FUN_00410172(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x238;
  }
  else {
    uVar1 = 0;
    if (0x237 < param_2) {
      param_1[1] = 0x63646976;
      param_1[2] = 0x5243414d;
      *param_1 = 0x238;
      param_1[3] = 0x10;
      param_1[4] = 0x10000;
      param_1[5] = 0x104;
      MultiByteToWideChar(0,1,s_Macromedia_Composition_Engine_00528570,0x1e,(LPWSTR)(param_1 + 0xe),
                          0x100);
      MultiByteToWideChar(0,1,s_Macromedia_Director_00528590,0x14,(LPWSTR)(param_1 + 6),0x20);
      uVar1 = 0x238;
    }
  }
  return uVar1;
}


