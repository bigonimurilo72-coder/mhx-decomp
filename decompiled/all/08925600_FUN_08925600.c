// FUN_08925600 @ 08925600 (size 160)

void FUN_08925600(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    *param_1 = *param_2;
    puVar2 = (undefined4 *)param_1[1];
  }
  else {
    *param_3 = *param_2;
    puVar2 = (undefined4 *)param_1[1];
  }
  if (puVar2 == param_2) {
    param_1[1] = param_3;
  }
  if (param_2[1] != 0) {
    iVar1 = FUN_089249c8(*(undefined1 *)((int)param_2 + 9));
    iVar1 = iVar1 * 0x1cc + 0x8a30774;
    FUN_08922bdc(iVar1,param_2[1]);
    FUN_08922bdc(iVar1,param_2);
  }
  return;
}

