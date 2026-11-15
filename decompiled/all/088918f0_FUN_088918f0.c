// FUN_088918f0 @ 088918f0 (size 368)

void FUN_088918f0(int param_1)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    iVar2 = FUN_0888e354(param_1);
    if (iVar2 == 0) {
      *(undefined2 *)(param_1 + 0xde) = 0;
      *(undefined1 *)(param_1 + 0xe4) = 0;
      FUN_0880701c(param_1,2,0,0x10);
      FUN_08804544(param_1,0x3007c);
      FUN_08804544(param_1,0x30088);
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      *(undefined2 *)(param_1 + 0xde) = 0x100;
      FUN_0880701c(param_1,0x3f,1,0x10);
      *(undefined2 *)(param_1 + 0x74) = 0x1c;
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
    *(undefined2 *)(param_1 + 0x66) = 0x8000;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  }
  else if (bVar1 < 2) {
    iVar2 = FUN_0888e370(param_1,(uint)DAT_08a27852 * 6 + 8);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      *(undefined2 *)(param_1 + 0xde) = 0x100;
      FUN_0880701c(param_1,0x3f,1,0x10);
      *(undefined2 *)(param_1 + 0x74) = 0x1c;
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
  }
  else if ((bVar1 < 3) &&
          (sVar3 = *(short *)(param_1 + 0x74) + -1, *(short *)(param_1 + 0x74) = sVar3, sVar3 == 0))
  {
    FUN_08804544(param_1,0x3007c);
  }
  return;
}

