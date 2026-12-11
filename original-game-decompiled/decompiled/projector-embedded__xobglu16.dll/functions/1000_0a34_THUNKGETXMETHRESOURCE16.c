
/* ==== THUNKGETXMETHRESOURCE16 @ 1000:0a34 ==== 
 * signature: undefined2 __stdcall16far THUNKGETXMETHRESOURCE16(void)
 * body: 1000:0a34-1000:0a70
 */

undefined2 __stdcall16far THUNKGETXMETHRESOURCE16(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = FINDRESOURCE(unaff_CS,10,0,0x18d,0x1028);
  return uVar1;
}


