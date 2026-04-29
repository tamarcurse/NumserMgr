#include "SupportHandler.h"
#include "Pipe.h"
void SupportHandler::write(std::ostringstream& s)
{
	Pipe::instance()->writeFile(s.str());
}
