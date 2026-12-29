
$name='';
$version='';

while(<>) {
    if (/name\s*=\s*"(\S+)"/) { $name=$1; next; }
    if (/version\s*=\s*"(\S+)"/) { $version=$1; print "$name = $version\n"; exit 0 }
}
