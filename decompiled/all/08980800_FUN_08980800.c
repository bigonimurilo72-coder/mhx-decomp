// FUN_08980800 @ 08980800 (size 188)

void FUN_08980800(undefined4 param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x1c);
  iVar3 = FUN_089806b0(param_1,*(undefined1 *)(iVar5 + 3));
  if (param_3 != '\0') {
    FUN_08922bdc(iVar3 + 0x1c,*(undefined4 *)(iVar5 + 8));
  }
  uVar4 = 0;
  if (*(short *)(iVar5 + 6) == 0) {
    *(undefined2 *)(iVar5 + 4) = 0;
  }
  else {
    do {
      *(undefined1 *)(param_2 + 0x16) = 0;
      uVar4 = uVar4 + 1;
      param_2 = param_2 + 0x20;
    } while (uVar4 < *(ushort *)(iVar5 + 6));
    *(undefined2 *)(iVar5 + 4) = 0;
  }
  iVar1 = iVar3 + 4;
  for (iVar2 = *(int *)(iVar3 + 0x14); iVar2 != iVar5; iVar2 = *(int *)(iVar2 + 0x10)) {
    iVar1 = iVar2;
  }
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
  if (*(int *)(iVar3 + 0x18) == iVar5) {
    *(int *)(iVar3 + 0x18) = iVar1;
  }
  return;
}

