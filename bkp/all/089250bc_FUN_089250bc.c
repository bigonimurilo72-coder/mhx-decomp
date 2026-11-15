// FUN_089250bc @ 089250bc (size 316)

void FUN_089250bc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_3 == (undefined4 *)0x0) {
    *param_1 = *param_2;
    puVar4 = (undefined4 *)param_1[1];
  }
  else {
    *param_3 = *param_2;
    puVar4 = (undefined4 *)param_1[1];
  }
  if (puVar4 == param_2) {
    param_1[1] = param_3;
  }
  if (param_2[1] != 0) {
    iVar1 = FUN_089249c8(*(undefined1 *)(param_2 + 3));
    iVar1 = iVar1 * 0x1cc + 0x8a30774;
    if (*(char *)((int)param_2 + 0xb) == '\0') {
      iVar3 = (uint)*(byte *)((int)param_2 + 10) * 0x10000 +
              (uint)*(byte *)((int)param_2 + 9) * 0x100 + (uint)*(byte *)(param_2 + 2);
      if ((*(byte *)(param_2 + 3) & 0x10) == 0) {
        uVar2 = FUN_08980a1c(&DAT_08a27a18,iVar3);
        FUN_08980800(&DAT_08a27a18,uVar2,0);
        FUN_08922bdc(iVar1,*(undefined4 *)(*(int *)(param_2[1] + 0x1c) + 8));
      }
      else {
        uVar2 = FUN_08980a1c(&DAT_08a27a18,iVar3);
        FUN_08980800(&DAT_08a27a18,uVar2,1);
      }
    }
    else {
      FUN_08922bdc(iVar1,param_2[1]);
    }
    FUN_08922bdc(iVar1,param_2);
  }
  return;
}

