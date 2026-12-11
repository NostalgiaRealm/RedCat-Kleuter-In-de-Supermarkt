
/* ==== FUN_0046c85d @ 0046c85d ==== 
 * signature: bool __stdcall FUN_0046c85d(int param_1, byte param_2, byte param_3, byte param_4, char param_5)
 * body: 0046c85d-0046c89f
 */

bool FUN_0046c85d(int param_1,byte param_2,byte param_3,byte param_4,char param_5)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)(param_1 +
                   (uint)(ushort)((ushort)param_3 << 5 | (ushort)param_2 << 10 | (ushort)param_4) *
                   2);
  cVar2 = *pcVar1;
  if (cVar2 == '\0') {
    pcVar1[1] = param_5;
    *pcVar1 = -1;
  }
  return cVar2 == '\0';
}


