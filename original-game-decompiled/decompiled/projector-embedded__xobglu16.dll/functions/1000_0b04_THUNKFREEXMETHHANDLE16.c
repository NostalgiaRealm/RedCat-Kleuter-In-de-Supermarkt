
/* ==== THUNKFREEXMETHHANDLE16 @ 1000:0b04 ==== 
 * signature: undefined2 __stdcall16far THUNKFREEXMETHHANDLE16(int param_1)
 * body: 1000:0b04-1000:0b3d
 */

undefined2 __stdcall16far THUNKFREEXMETHHANDLE16(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = param_1;
    GLOBALUNLOCK();
    FREERESOURCE(0x1030,param_1,iVar1);
  }
  return 0;
}


