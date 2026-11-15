// FUN_08864a08 @ 08864a08 (size 536)

void FUN_08864a08(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_088078bc();
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    if (*(byte *)(param_1 + 0x26) == 0) {
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
      if ((uVar1 & 0x10) != 0) {
        iVar2 = FUN_08805638(0x360);
        iVar3 = 0;
        if (iVar2 != 0) {
          FUN_0880cd58(iVar2);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar2 + 800) = 0;
          *(undefined4 *)(iVar2 + 0x324) = 0;
          *(undefined4 *)(iVar2 + 0x328) = 0;
          *(undefined4 *)(iVar2 + 0x32c) = 0;
          *(undefined4 *)(iVar2 + 0x330) = 0;
          *(undefined1 *)(iVar2 + 0x358) = 0;
          *(undefined1 *)(iVar2 + 0x359) = 0;
          uVar1 = 0;
          iVar3 = iVar2;
          do {
            *(undefined4 *)(iVar3 + 0x334) = 0;
            uVar1 = uVar1 + 1;
            iVar3 = iVar3 + 4;
          } while (uVar1 < 8);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cc210;
          iVar3 = iVar2;
        }
        *(int *)(param_1 + 0x74) = iVar3;
        if (iVar3 != 0) {
          iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),9);
          *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
          *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x30) = *(undefined4 *)(iVar3 + 0x34);
          *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x34) = *(undefined4 *)(iVar3 + 0x38);
          *(undefined2 *)(*(int *)(param_1 + 0x74) + 0x66) = *(undefined2 *)(param_1 + 0x66);
          *(int *)(*(int *)(param_1 + 0x74) + 0x70) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x78) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x74) + 8);
        }
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x14,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    FUN_08864280(param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0x25) = 2;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0xe4) = 0x1e;
  FUN_0880701c(param_1,0x12,0,0x10);
  *(undefined1 *)(param_1 + 0xe4) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  return;
}

