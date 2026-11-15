// FUN_08884d58 @ 08884d58 (size 984)

void FUN_08884d58(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  cVar1 = *(char *)(param_1 + 0x25);
  *(short *)(param_1 + 0x92) =
       (short)(int)((float)*(ushort *)(param_1 + 0x92) + DAT_089ef680 * 128.0);
  if (cVar1 == '\x14') {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar3 & 0xf) == 8) {
      if (fVar5 < 2.1474836e+09) {
        uVar2 = (&DAT_089b1f98)[((int)fVar5 & 0xf0U) >> 4];
      }
      else {
        uVar2 = (&DAT_089b1f98)[((int)(fVar5 - 2.1474836e+09) + 0x80000000U & 0xf0) >> 4];
      }
      FUN_0888457c(param_1,1,uVar2);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      local_30 = *(undefined4 *)(param_1 + 0x2c);
      local_28 = *(undefined4 *)(param_1 + 0x34);
      local_2c = *(float *)(param_1 + 0x30) + 12.5;
      FUN_08946f10(&local_30,3);
      *(undefined1 *)(param_1 + 0x24) = 3;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  else if (cVar1 == '\n') {
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar4 = *(int *)(param_1 + 0x78);
    *(undefined1 *)(param_1 + 0x31d) = 0;
    if ((iVar4 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar4 + 8))) {
      *(undefined1 *)(iVar4 + 0x24) = 2;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x25) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    *(undefined2 *)(param_1 + 0x314) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0x14;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    if ((*(int *)(param_1 + 0x94) != 0) &&
       (*(int *)(param_1 + 0x98) == *(int *)(*(int *)(param_1 + 0x94) + 8))) {
      FUN_0894e5c4();
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
  }
  else if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar4 = *(int *)(param_1 + 0x78);
    *(undefined1 *)(param_1 + 0x31d) = 0;
    if ((iVar4 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar4 + 8))) {
      *(undefined1 *)(iVar4 + 0x24) = 2;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x25) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    FUN_0880701c(param_1,0x14,1,0x10);
    *(undefined1 *)(param_1 + 0x25) = 0x14;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    if ((*(int *)(param_1 + 0x94) != 0) &&
       (*(int *)(param_1 + 0x98) == *(int *)(*(int *)(param_1 + 0x94) + 8))) {
      FUN_0894e5c4();
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
  }
  FUN_08807100(param_1);
  iVar4 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x8c0;
  FUN_08927d68(iVar4,iVar4,(int)*(short *)(param_1 + 0x90));
  iVar4 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x380;
  FUN_08927d68(iVar4,iVar4,(int)*(short *)(param_1 + 0x92));
  iVar4 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x460;
  FUN_08927d68(iVar4,iVar4,(int)*(short *)(param_1 + 0x92));
  iVar4 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x540;
  FUN_08927d68(iVar4,iVar4,(int)*(short *)(param_1 + 0x92));
  iVar4 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x620;
  FUN_08927e18(iVar4,iVar4,(int)((uint)*(ushort *)(param_1 + 0x92) << 0x12) >> 0x10);
  uVar3 = FUN_088078bc(param_1);
  if ((uVar3 != 0) && ((uVar3 & 0x100) != 0)) {
    iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
    local_24 = *(undefined4 *)(iVar4 + 0x30);
    local_1c = *(undefined4 *)(iVar4 + 0x38);
    if (*(char *)(param_1 + 0x6b) == '\0') {
      if (*(float *)(param_1 + 0x30) <= -180.0) {
        local_20 = 0xc3340000;
        FUN_0894dd34(0x8a,&local_24,*(undefined2 *)(param_1 + 0x66));
      }
    }
    else if (*(float *)(param_1 + 0x30) <= -200.0) {
      local_20 = 0xc3480000;
      FUN_0894dd34(0x8a,&local_24,*(undefined2 *)(param_1 + 0x66));
    }
  }
  return;
}

