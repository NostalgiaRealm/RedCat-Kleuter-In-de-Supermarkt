
/* ==== FUN_0046b300 @ 0046b300 ==== 
 * signature: bool __stdcall FUN_0046b300(byte * param_1, byte * param_2)
 * body: 0046b300-0046b324
 */

bool FUN_0046b300(byte *param_1,byte *param_2)

{
  short sVar1;
  
  sVar1 = FUN_0046b2d3((PCNZCH)(param_1 + 1),(PCNZCH)(param_2 + 1),(ushort)*param_1,(ushort)*param_2
                      );
  return (bool)('\x01' - (sVar1 == 0));
}


