// FUN_0891dc9c @ 0891dc9c (size 368)

undefined4 FUN_0891dc9c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_60 [16];
  
  uVar3 = 0;
  FUN_0891e56c();
  FUN_0891de0c();
  do {
    uVar1 = sceKernelCpuSuspendIntr();
    iVar2 = FUN_0891d60c(0,local_60);
    sceKernelCpuResumeIntr(uVar1);
    if (iVar2 < 0) {
      return 0;
    }
    switch(local_60[0]) {
    case 0x10000000:
      FUN_0891f574(local_60);
      break;
    case 0x10000001:
      FUN_0891ea48(local_60);
      break;
    case 0x10000002:
      FUN_0891ea64(local_60);
      break;
    case 0x10000003:
      FUN_0891ea80(local_60);
      break;
    case 0x10000004:
      FUN_0891ea9c(local_60);
      break;
    case 0x10000006:
      FUN_0891eb90(local_60);
    case 0x10000005:
    case 0x10000008:
      break;
    case 0x10000007:
      FUN_0891ea2c(local_60);
      break;
    case 0x10000009:
      FUN_0891e8a0(local_60);
      break;
    case 0x1000000a:
      FUN_0891e8b4(local_60);
      break;
    case 0x1000000b:
      FUN_0891e910(local_60);
      break;
    case 0x1000000c:
      FUN_0891e9ec(local_60);
      break;
    case 0x1000000d:
      FUN_0891e884();
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x40);
  return 0;
}

