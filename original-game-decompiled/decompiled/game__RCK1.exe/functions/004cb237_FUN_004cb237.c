
/* ==== FUN_004cb237 @ 004cb237 ==== 
 * signature: char * __stdcall FUN_004cb237(ushort param_1)
 * body: 004cb237-004cb2d9
 */

char * FUN_004cb237(ushort param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 *puVar3;
  ushort local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  puVar3 = &DAT_00536730;
  if (0x100 < param_1) {
    param_1 = 0x100;
  }
  pcVar2 = DAT_0053683c;
  pcVar1 = DAT_0053683c;
  if (((DAT_0053683c[2] == -1) && (*DAT_0053683c == -1)) && (DAT_0053683c[1] == -1)) {
    pcVar2 = (char *)0x0;
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    local_c = CONCAT11(pcVar1[2],pcVar1[2]);
    local_a = CONCAT11(pcVar1[1],pcVar1[1]);
    local_8 = CONCAT11(*pcVar1,*pcVar1);
    pcVar2 = (char *)FUN_0042ae60(DAT_00536834,&local_c);
    *puVar3 = (char)pcVar2;
    puVar3 = puVar3 + 1;
    pcVar1 = pcVar1 + 4;
  }
  return pcVar2;
}


