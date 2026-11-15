// FUN_088994b0 @ 088994b0 (size 780)

void FUN_088994b0(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_0880701c(param_1,0x24,1,0x10);
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_0880701c(param_1,0x30,1,0x10);
        *(undefined4 *)(param_1 + 0x324) = 0x40c00000;
        *(undefined4 *)(param_1 + 0x328) = 0x41200000;
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
        iVar5 = FUN_08951e9c(param_1,0x12,uVar3,0);
        *(int *)(param_1 + 0x90) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar5 + 8);
        }
        FUN_08804544(param_1,0x30058);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      uVar4 = FUN_088078bc(param_1);
      if ((uVar4 & 0x10) != 0) {
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x13,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0x12,0x8000000);
      }
      if ((uVar4 & 1) != 0) {
        FUN_08804544(param_1,0x30047);
      }
      if ((uVar4 & 2) != 0) {
        FUN_08804544(param_1,0x30048);
      }
      if ((uVar4 & 4) != 0) {
        FUN_08804544(param_1,0x1006f);
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
        local_20 = *(undefined4 *)(iVar5 + 0x30);
        local_1c = *(undefined4 *)(iVar5 + 0x34);
        local_18 = *(undefined4 *)(iVar5 + 0x38);
        FUN_0894d068(0x13,&local_20,*(undefined2 *)(param_1 + 0x66));
        FUN_0895a0cc(param_1,*(undefined4 *)(param_1 + 0x90));
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 != 4) {
      DAT_08a27858 = DAT_08a27858 | 8;
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x6c) = 0;
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0xe4) = 10;
      FUN_0880701c(param_1,0x23,0,0x10);
      FUN_08916a9c(&DAT_089f22e0,0x11,0x10,0xffffffff);
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  FUN_08807100(param_1);
  return;
}

