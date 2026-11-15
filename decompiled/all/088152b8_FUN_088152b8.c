// FUN_088152b8 @ 088152b8 (size 120)

void FUN_088152b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x87) = 0;
  *(undefined2 *)(param_1 + 0x84) = 0;
  *(undefined1 *)(param_1 + 0x86) = 1;
  *(undefined2 *)(param_1 + 0x88) = 0x110;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  iVar2 = 0;
  iVar1 = param_1;
  do {
    *(undefined2 *)(iVar1 + 0x94) = 0xff;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0xe;
  } while (iVar2 < 4);
  if (param_2 != 0) {
    FUN_0880479c(param_1 + 0xd4,param_2);
  }
  return;
}

