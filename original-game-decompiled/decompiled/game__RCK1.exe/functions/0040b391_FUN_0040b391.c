
/* ==== FUN_0040b391 @ 0040b391 ==== 
 * signature: undefined __stdcall FUN_0040b391(undefined2 * param_1, int param_2)
 * body: 0040b391-0040b3bf
 */

void FUN_0040b391(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = *param_1;
    *param_1 = CONCAT11((char)param_1[1],(char)((ushort)param_1[1] >> 8));
    param_1[1] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
    param_1 = param_1 + 2;
  }
  return;
}


