#include "serve_computer.h"
#include "computer.h"

serve_computer::serve_computer()
{
} 

void serve_computer::modification_cpu(computer* s)
{
	s->processor = "i10";
}
