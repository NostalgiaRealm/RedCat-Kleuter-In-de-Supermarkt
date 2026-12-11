
/* ==== FUN_0046beba @ 0046beba ==== 
 * signature: undefined __stdcall FUN_0046beba(byte * param_1, byte * param_2)
 * body: 0046beba-0046bee4
 */

void FUN_0046beba(byte *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  
  sVar1 = _strlen((char *)param_2);
  sVar2 = _strlen((char *)param_1);
  FUN_0046be08(param_1,sVar2,param_2,sVar1);
  return;
}


