// FUN_08808f4c @ 08808f4c (size 212)

void FUN_08808f4c(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x30);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xc6000000;
    puVar1[1] = 0xc9000100;
    puVar1[2] = 0x22000001;
    puVar1[3] = 0xdbff0003;
    puVar1[4] = 0x21000001;
    puVar1[5] = 0xdf000032;
    puVar1[6] = 0x27000000;
    puVar1[7] = 0x23000001;
    puVar1[8] = 0xde000007;
    puVar1[9] = 0xe7000000;
    FUN_0895cf00(&DAT_08a32218,puVar1,puVar1 + 10,0x14);
  }
  return;
}

