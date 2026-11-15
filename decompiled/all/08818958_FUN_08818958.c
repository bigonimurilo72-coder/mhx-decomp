// FUN_08818958 @ 08818958 (size 568)

void FUN_08818958(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [16];
  
  iVar1 = FUN_08804354(param_1 + 0x668);
  while (iVar2 = FUN_08804354(iVar1), iVar2 != 0) {
    *(undefined1 *)(iVar1 + 799) = 0;
    iVar2 = *(int *)(DAT_08a27a00 + 0x364);
    if (iVar2 == 0) {
      iVar2 = FUN_08840a34();
      if ((((iVar2 != 0) && (*(char *)(iVar1 + 0x31d) != '\0')) && (*(short *)(iVar1 + 0x316) != 0))
         && ((*(char *)(DAT_08a27a00 + 0x324) == '\0' &&
             (iVar2 = FUN_0880bf68(iVar1,DAT_08a27a00,auStack_40), iVar2 != 0)))) {
        if (*(ushort *)(iVar1 + 0x31a) == 0) {
          if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(iVar1 + 0x2c)) {
            *(undefined2 *)(DAT_08a27a00 + 0x318) = 0x4000;
          }
          else {
            *(undefined2 *)(DAT_08a27a00 + 0x318) = 0xc000;
          }
        }
        else {
          *(ushort *)(DAT_08a27a00 + 0x318) = *(ushort *)(iVar1 + 0x31a) ^ 0x8000;
        }
        *(undefined1 *)(iVar1 + 799) = 1;
        FUN_08840420(DAT_08a27a00,*(undefined2 *)(iVar1 + 0x316),*(undefined1 *)(iVar1 + 0x358));
      }
    }
    else if (((*(short *)(iVar2 + 0x314) != 0) && (*(char *)(iVar2 + 0x74) == '\0')) &&
            ((*(char *)(iVar1 + 0x31d) != '\0' &&
             ((*(short *)(iVar1 + 0x316) != 0 &&
              (iVar3 = FUN_0880bf68(iVar1,iVar2,auStack_40), iVar3 != 0)))))) {
      if (*(ushort *)(iVar1 + 0x31a) == 0) {
        if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(iVar1 + 0x2c)) {
          *(undefined2 *)(iVar2 + 0x318) = 0x4000;
        }
        else {
          *(undefined2 *)(iVar2 + 0x318) = 0xc000;
        }
      }
      else {
        *(ushort *)(iVar2 + 0x318) = *(ushort *)(iVar1 + 0x31a) ^ 0x8000;
      }
      *(undefined1 *)(iVar1 + 799) = 1;
      *(undefined1 *)(iVar2 + 0x75) = 1;
      *(undefined1 *)(iVar2 + 0x74) = 1;
      if (*(char *)(DAT_08a27a00 + 0x69) == '\0') {
        if (*(ushort *)(iVar2 + 0x314) < *(ushort *)(iVar1 + 0x316)) {
          *(undefined2 *)(iVar2 + 0x314) = 0;
        }
        else {
          *(ushort *)(iVar2 + 0x314) = *(ushort *)(iVar2 + 0x314) - *(ushort *)(iVar1 + 0x316);
        }
      }
      else {
        *(float *)(DAT_08a27a00 + 0x330) = *(float *)(DAT_08a27a00 + 0x330) - 5.0;
        if (*(float *)(DAT_08a27a00 + 0x330) < 0.0) {
          *(undefined4 *)(DAT_08a27a00 + 0x330) = 0;
        }
      }
    }
    iVar1 = FUN_08804354(iVar1);
  }
  return;
}

