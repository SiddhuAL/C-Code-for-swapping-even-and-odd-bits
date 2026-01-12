unsigned int swapBits(unsigned int n) {
    // code here
    unsigned int evenbits = n & 0xAAAAAAAA; //10101010...
    unsigned int oddbits = n & 0x55555555;
    //masking evenbits and oddbits by AND with 10 and 01 seq
    
    evenbits = evenbits >> 1;
    //evenbits right shift by 1 
    oddbits = oddbits << 1;
    //oddbits left shift by 1 
    return (evenbits | oddbits);
}
