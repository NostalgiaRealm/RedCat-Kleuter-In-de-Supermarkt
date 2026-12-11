
/* ==== FUN_0044bc24 @ 0044bc24 ==== 
 * signature: undefined4 __stdcall FUN_0044bc24(undefined1 * param_1, undefined1 * param_2)
 * body: 0044bc24-0044bca4
 */

undefined4 FUN_0044bc24(undefined1 *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined *local_10;
  ushort local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_004dda4b(&local_10);
  FUN_004e006e(DAT_00532b4e);
  cVar1 = FUN_004a2fbb();
  if (cVar1 != '\0') {
    FUN_004a2fc1();
  }
  local_c = CONCAT11(*param_1,*param_1);
  local_a = CONCAT11(param_1[1],param_1[1]);
  local_8 = CONCAT11(param_1[2],param_1[2]);
  iVar2 = FUN_0042b080(&local_c);
  *param_2 = (char)iVar2;
  FUN_004e006e(local_10);
  return 0;
}


