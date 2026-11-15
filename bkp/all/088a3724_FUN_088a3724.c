// FUN_088a3724 @ 088a3724 (size 92)

void FUN_088a3724(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar2 == 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    if (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8)) {
      *(undefined1 *)(iVar2 + 0x79) = 1;
    }
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  FUN_0894d068(0,param_1 + 0x2c,uVar1);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

