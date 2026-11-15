// FUN_08896d08 @ 08896d08 (size 492)

void FUN_08896d08(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_40 [16];
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x54) = 0xbd4ccccd;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      if (*(int *)(param_1 + 0x88) != 0) {
        FUN_0894e5c4();
      }
      uVar1 = FUN_08818574(&DAT_089f2a00,0x83,3);
      uVar3 = 0;
      if (uVar1 != 0) {
        iVar4 = 0;
        do {
          iVar2 = FUN_0880bf68(param_1,*(undefined4 *)((int)&DAT_089f2a04 + iVar4),auStack_40);
          if (iVar2 != 0) {
            *(undefined1 *)(*(int *)((int)&DAT_089f2a04 + iVar4) + 0x24) = 2;
          }
          uVar3 = uVar3 + 1 & 0xffff;
          iVar4 = uVar3 << 2;
        } while (uVar3 < uVar1);
      }
      iVar4 = FUN_08951e9c(param_1,0xc5,param_1 + 0xf0,0);
      *(int *)(param_1 + 0x80) = iVar4;
      if (iVar4 == 0) {
        *(undefined1 *)(param_1 + 0x24) = 2;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
      FUN_0894def8(param_1 + 0xf0,param_1,0x38,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x1006c);
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    return;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_0894e5c4();
  }
  *(undefined1 *)(param_1 + 0x24) = 2;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

