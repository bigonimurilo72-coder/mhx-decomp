// FUN_08855d58 @ 08855d58 (size 368)

void FUN_08855d58(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_08804000();
  FUN_088040d8(param_1);
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  }
  else {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x40000000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xc0000000;
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  }
  if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
  }
  else if (*(char *)(param_1 + 0x70) == '\0') {
    *(undefined1 *)(param_1 + 0x70) = 1;
    *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x40000000;
      FUN_0895b234(*(undefined4 *)(param_1 + 0xcc),0,0);
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xc0000000;
      FUN_0895b234(*(undefined4 *)(param_1 + 0xcc),1,0);
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 5;
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x120) = uVar2;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  uVar2 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

