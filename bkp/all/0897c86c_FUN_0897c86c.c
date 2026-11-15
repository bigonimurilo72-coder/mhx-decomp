// FUN_0897c86c @ 0897c86c (size 420)

void FUN_0897c86c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x1c);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0xc6000101;
      puVar1[1] = 0xc9000000;
      puVar1[2] = 0x21000000;
      puVar1[3] = 0x25000000;
      puVar1[4] = 0xcc000000;
      FUN_0895cf00(&DAT_08a32850,puVar1,puVar1 + 5,param_1);
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x3c);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x483f8000;
      puVar1[1] = 0x493f8000;
      puVar1[2] = 0x4a000000;
      puVar1[3] = 0x4b000000;
      puVar1[4] = 0xc0000000;
      puVar1[5] = 0xc6000000;
      puVar1[6] = 0xc7000101;
      puVar1[7] = 0xc9000003;
      puVar1[8] = 0xdf000032;
      puVar1[9] = 0x1f000000;
      puVar1[10] = 0x21000001;
      puVar1[0xb] = 0x25000001;
      puVar1[0xc] = 0xcc000000;
      FUN_0895cf00(&DAT_08a32850,puVar1,puVar1 + 0xd,param_1);
      return;
    }
  }
  return;
}

