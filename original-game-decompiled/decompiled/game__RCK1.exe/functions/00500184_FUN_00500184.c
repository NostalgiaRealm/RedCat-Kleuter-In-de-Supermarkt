
/* ==== FUN_00500184 @ 00500184 ==== 
 * signature: undefined __stdcall FUN_00500184(int param_1, byte param_2)
 * body: 00500184-005001af
 */

void FUN_00500184(int param_1,byte param_2)

{
  if (((param_2 != 0) && (*(char *)(param_1 + 0x6e) == '\0')) ||
     ((param_2 == 0 && (*(char *)(param_1 + 0x6e) != '\0')))) {
    FUN_004fe0fc(param_1,(uint)param_2,0,(uint)param_2);
  }
  return;
}


